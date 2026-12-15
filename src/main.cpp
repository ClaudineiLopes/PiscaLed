#include <Arduino.h>

int ledPin = 2;              // LED conectado ao pino digital 2

void setup() {
  pinMode(ledPin, OUTPUT);    // Configura o pino digital como saída
}

void loop() {
  digitalWrite(ledPin, HIGH); // Acende o LED
  delay(1000);                // Espera por um segundo
  digitalWrite(ledPin, LOW);  // Apaga o LED
  delay(1000);                // Espera por um segundo
}