#include <Servo.h>

int escPin = 2;
int swPin = A0;
int potPin = A1;

Servo esc;

void setup() {
  delay(3000);
  esc.attach(escPin);
  esc.writeMicroseconds(1500);
  delay(7000);
  Serial.begin(9600);
}

void loop() {
  int potVal = analogRead(potPin);
  int pwmVal = map(potVal, 0,1023,1615,1875);
  int swVal = analogRead(swPin);


  if (swVal >= 1) {
        esc.writeMicroseconds(0);
  }
  if (swVal < 1) {
    esc.writeMicroseconds(pwmVal);
    Serial.print(pwmVal);
    Serial.println(swVal);
  }  
}
