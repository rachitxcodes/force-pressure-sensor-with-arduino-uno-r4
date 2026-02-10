#include <Arduino.h>
int fsrPin = A0; // the FSR and 10K pulldown are connected to a0
void setup() {
// write your initialization code here
    Serial.begin(9600);
}

void loop() {
// write your code here
    int fsrValue = analogRead(fsrPin); // the voltage across the FSR is read
    Serial.println(fsrValue);
    delay(300);
}