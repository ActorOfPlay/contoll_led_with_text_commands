#include <Arduino.h>

#define boudRate 115200
#define BLUE_LED_PIN 11 

void setup() {
  Serial.begin(boudRate);
  Serial.printf("UART started with speed %d\n", boudRate);

  pinMode(BLUE_LED_PIN, OUTPUT);

  Serial.println("Enter ON to turn the LED on or OFF to turn it off: ");
}

void loop() {
  if(Serial.available() > 0) {
    String input = Serial.readStringUntil('\n');
    Serial.println(input);
    
    input.trim();
    if(input == "ON") {
      digitalWrite(BLUE_LED_PIN, HIGH);
      Serial.println("LED turned ON");
    } else if(input == "OFF") {
      digitalWrite(BLUE_LED_PIN, LOW);
      Serial.println("LED turned OFF");
    } else {
      Serial.println("Invalid input. Please enter ON or OFF.");
    }
  }
}
