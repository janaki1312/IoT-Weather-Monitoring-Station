#include <WiFi.h>
#include <HTTPClient.h>
#include <WiFiClientSecure.h>
#include "DHT.h"

#define DHTPIN 4
#define DHTTYPE DHT22

const char* ssid = "Wokwi-GUEST";
const char* password = "";

String apiKey = "YOUR_THINGSPEAK_WRITE_API_KEY";

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);

  dht.begin();

  WiFi.begin(ssid, password);

  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected!");
}

void loop() {

  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();

  if (isnan(temperature) || isnan(humidity)) {
    Serial.println("Sensor reading failed!");
    delay(2000);
    return;
  }

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" C");

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  if (WiFi.status() == WL_CONNECTED) {

    WiFiClientSecure client;
client.setInsecure();

    HTTPClient http;

    String url = "https://api.thingspeak.com/update?api_key=" +
                apiKey +
                "&field1=" + String(temperature) +
                "&field2=" + String(humidity);

    http.setTimeout(15000);
    http.begin(client, url);

    int response = http.GET();

    if (response > 0) {
      Serial.println("HTTP Response: " + String(response));
      Serial.println("ThingSpeak Entry: " + http.getString());
    } else {
      Serial.println("Upload failed: " +
                    http.errorToString(response));
    }

    http.end();

  } else {
    Serial.println("WiFi disconnected!");
  }

  delay(20000);
}
