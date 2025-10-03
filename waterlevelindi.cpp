#include <Arduino.h>
// Water Level Indicator with LEDs

// Sensor pins
int sensorLow = 2;
int sensorMed = 3;
int sensorHigh = 4;
int sensorFull = 5;

// LED pins
int ledLow = 8;
int ledMed = 9;
int ledHigh = 10;
int ledFull = 11;

void setup() {
  // Set sensor pins as input
  pinMode(sensorLow, INPUT);
  pinMode(sensorMed, INPUT);
  pinMode(sensorHigh, INPUT);
  pinMode(sensorFull, INPUT);

  // Set LED pins as output
  pinMode(ledLow, OUTPUT);
  pinMode(ledMed, OUTPUT);
  pinMode(ledHigh, OUTPUT);
  pinMode(ledFull, OUTPUT);
}

void loop() {
  // Read sensor values
  int lowLevel = digitalRead(sensorLow);
  int medLevel = digitalRead(sensorMed);
  int highLevel = digitalRead(sensorHigh);
  int fullLevel = digitalRead(sensorFull);

  // Control LEDs according to water level
  digitalWrite(ledLow, lowLevel);
  digitalWrite(ledMed, medLevel);
  digitalWrite(ledHigh, highLevel);
  digitalWrite(ledFull, fullLevel);

  delay(200); // Small delay for stability
}
