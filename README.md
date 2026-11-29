# Project 3: Smart Soil Moisture Monitor

## Objective
To monitor soil moisture levels in real-time and provide a visual alert (Red LED for dry, Green LED for wet).

## Components Required
- ESP32 NodeMCU
- Soil Moisture Sensor (Simulated using Potentiometer in Wokwi)
- Red LED & Green LED
- Jumper Wires
- Breadboard

## Working
The soil moisture sensor reads the analog value. When the soil is dry (value < 1500), the Red LED turns ON as an alert. When the soil is wet (value >= 1500), the Green LED turns on. Data is displayed on the Serial Monitor in real-time.
