# ESP32 Environment Monitor

A small ESP32 learning project that reads an analog sensor value and prints
a simple status over the serial monitor.

## What it does

- Reads an analog input pin every second
- Converts the raw ADC value to an approximate voltage
- Prints `OK` or `CHECK` based on a configurable threshold

## Hardware

- ESP32 development board
- Any analog sensor module (for example, a potentiometer for testing)
- Jumper wires

## Wiring

| Sensor | ESP32 |
| --- | --- |
| VCC | 3V3 |
| GND | GND |
| Signal | GPIO 34 |

## Run

1. Open `esp32_environment_monitor.ino` in the Arduino IDE.
2. Select your ESP32 board and port.
3. Upload the sketch.
4. Open Serial Monitor at `115200` baud.

## Notes

This is a learning project for practicing ADC input, serial debugging, and
basic threshold logic on ESP32.
