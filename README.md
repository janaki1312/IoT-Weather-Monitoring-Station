# IoT-Based Weather Monitoring Station

## Project Overview
This project is an IoT-based weather monitoring system developed using ESP32 and a DHT22 temperature and humidity sensor.

The system collects environmental data, connects to Wi-Fi and uploads the readings to ThingSpeak for cloud-based monitoring.

It also sends email alerts when temperature or humidity exceeds predefined limits.

## Objectives
- Monitor temperature and humidity in real time.
- Connect ESP32 to Wi-Fi.
- Upload sensor readings to ThingSpeak.
- Display readings through live graphs.
- Send email alerts for extreme environmental conditions.

## Components Used

### Hardware (Simulated)
- ESP32 development board
- DHT22 temperature and humidity sensor

### Software and Platforms
- Wokwi Simulator
- Arduino IDE-compatible code
- Adafruit DHT Sensor Library
- ThingSpeak
- IFTTT Webhooks

## Circuit Connections

| DHT22 | ESP32 |
|---|---|
| VCC | 3V3 |
| DATA | GPIO 4 |
| NC | Not connected |
| GND | GND |

## Working Principle

1. DHT22 collects temperature and humidity readings.
2. ESP32 reads the sensor values.
3. ESP32 connects to Wi-Fi.
4. Sensor readings are uploaded to ThingSpeak.
5. ThingSpeak displays the readings through graphs.
6. React checks whether the readings cross predefined thresholds.
7. IFTTT sends an email notification when an alert is triggered.

## Alert Thresholds

- Temperature: Above 35°C
- Humidity: Above 80%

## Results

The project successfully demonstrated:
- Sensor data collection.
- Wi-Fi connectivity.
- Cloud data transmission.
- Temperature and humidity visualization.
- Automated email notifications.

## Screenshots

See the `screenshots` folder for circuit connections, Serial Monitor output, ThingSpeak graphs and email alert proof.

## Simulation

Wokwi Project: https://wokwi.com/projects/484215406293626881

## Conclusion

This project demonstrates how IoT technology can be used for environmental monitoring. It combines sensors, wireless communication, cloud visualization and automated notifications to create a basic weather monitoring system.
