#include <Servo.h>
#define a1 22
#define a2 23
#define a3 24
#define a4 25
#define a5 26
#define a6 27
#define b1 28
#define b2 29
#define b3 30
#define b4 31
#define b5 32
#define b6 33
#define T1 2
#define T2 3
#define x1 A0
#define y1 A1
#define x2 A2
#define y2 A3
#define p1 A4
#define p2 A5
#define p3 A6
#define p4 A7
#define p5 A8
#define p6 A9
#define tf 6
#define tb 7
#define ena 8
#define in1 9
#define in2 10

Servo Sa1;
Servo Sa2;
Servo Sa3;
Servo Sa4;
Servo Sa5;
Servo Sa6;
Servo Sb1;
Servo Sb2;
Servo Sb3;
Servo Sb4;
Servo Sb5;
Servo Sb6;

void setup() {
Serial.begin(9600);
  Sa1.attach(a1);
  Sa2.attach(a2);
  Sa3.attach(a3);
  Sa4.attach(a4);
  Sa5.attach(a5);
  Sa6.attach(a6);
  Sb1.attach(b1);
  Sb2.attach(b2);
  Sb3.attach(b3);
  Sb4.attach(b4);
  Sb5.attach(b5);
  Sb6.attach(b6);
  pinMode(T1, INPUT_PULLUP);
  pinMode(T2, INPUT_PULLUP);
  pinMode(x1, INPUT);
  pinMode(y1, INPUT);
  pinMode(x2, INPUT);
  pinMode(y2, INPUT);
  pinMode(p1, INPUT);
  pinMode(p2, INPUT);
  pinMode(p3, INPUT);
  pinMode(p4, INPUT);
  pinMode(p5, INPUT);
  pinMode(p6, INPUT);
  pinMode(tf, INPUT);
  pinMode(tb, INPUT);
  pinMode(ena, OUTPUT);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
}

void loop() {
  int t1 = digitalRead(T1);
  int t2 = digitalRead(T2);
  int Tf = digitalRead(tf);
  int Tb = digitalRead(tb);

  int X1 = analogRead(x1);
  int Y1 = analogRead(y1);
  int X2 = analogRead(x2);
  int Y2 = analogRead(y2);

  int pt1 = analogRead(p1);
  int pt2 = analogRead(p2);
  int pt3 = analogRead(p3);
  int pt4 = analogRead(p4);
  int pt5 = analogRead(p5);
  int pt6 = analogRead(p6);

  int sX1 = map(X1, 0, 1023, 0, 180);
  int sY1 = map(Y1, 0, 1023, 0, 180);
  int sX2 = map(X2, 0, 1023, 0, 180);
  int sY2 = map(Y2, 0, 1023, 0, 180);

  int sP1 = map(pt1, 0, 1023, 0, 180);
  int sP2 = map(pt2, 0, 1023, 0, 180);
  int sP3 = map(pt3, 0, 1023, 0, 180);
  int sP4 = map(pt4, 0, 1023, 0, 180);
  int sP5 = map(pt5, 0, 1023, 0, 180);
  int sP6 = map(pt6, 0, 1023, 30, 100);

  Sa1.write(sY1);
  Sa2.write(sX1);
  Sa3.write(sP1);
  Sa4.write(sP3);
  Sa5.write(sP5);

  Sb1.write(sY2);
  Sb2.write(sX2);
  Sb3.write(sP2);
  Sb4.write(sP4);
  Sb5.write(sP6);

  if (t1 == LOW) {
    Sa6.write(60);
  } else {
    Sa6.write(130);
    
  }

  if (t2 == HIGH) {
    Sb6.write(40);
  } else {
    Sb6.write(130);

  }

  if (Tf == HIGH) {
    digitalWrite(in1, HIGH);
    digitalWrite(in2, LOW);
    digitalWrite(ena, 250);
  } else {
    digitalWrite(in1, LOW);
    digitalWrite(in2, LOW);
    digitalWrite(ena, 0); 
    
  }

  if (Tb == HIGH) {
    digitalWrite(in1, LOW);
   digitalWrite(in2, HIGH);
   digitalWrite(ena, 250);
  } else {
   digitalWrite(in1, LOW);
   digitalWrite(in2, LOW);
   digitalWrite(ena, 0); 

  }

  Serial.println("--------------------------------");
  Serial.print("Joy-1 | X: "); Serial.print(sX1);
  Serial.print(" | Y: "); Serial.println(sY1);

  Serial.print("Joy-2 | X: "); Serial.print(sX2);
  Serial.print(" | Y: "); Serial.println(sY2);

  Serial.print("Pot | A: "); Serial.print(sP1);
  Serial.print(" | B: "); Serial.println(sP2);

  Serial.print("Pot | C: "); Serial.print(sP3);
  Serial.print(" | D: "); Serial.println(sP4);

  Serial.print("Pot | E: "); Serial.print(sP5);
  Serial.print(" | F: "); Serial.println(sP6);

  Serial.print("Tombol 1: "); Serial.print(t1 == LOW ? "0" : "1");
  Serial.print(" | Tombol 2: "); Serial.println(t2 == LOW ? "0" : "1");

  delay(500);
}