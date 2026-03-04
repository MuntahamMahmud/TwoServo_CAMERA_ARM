#include <Servo.h>

Servo myservo1, myservo2 ;
int pos1 = 1500;
int pos2=1500;
int step = 50;

void setup() {
  Serial.begin(9600);
  myservo1.attach(6, 500, 2500);
  myservo2.attach(5,500,2500);
  myservo1.writeMicroseconds(1500);
    myservo1.writeMicroseconds(1500);
  
}

void loop() {
  if (Serial.available() > 0) {
    char a = Serial.read();
    
    if (a == 'a') {
      pos1 -= step;
      Serial.print("Decreasing. Current value: ");
      Serial.println(pos1);
    } 
    else if (a == 'd') {
      pos1 += step;
      Serial.print("Increasing. Current value: ");
      Serial.println(pos1);
    }
    
    else if (a == 's') {
      pos2 -= step;
      Serial.print("Decreasing. Current value: ");
      Serial.println(pos2);
    } 
    else if (a == 'w') {
      pos2 += step;
      Serial.print("Increasing. Current value: ");
      Serial.println(pos2);
    }

    pos1 = constrain(pos1, 500, 2500);
    pos2=constrain(pos2,500,2500);
    myservo1.writeMicroseconds(pos1);
    myservo2.writeMicroseconds(pos2);
  }
}