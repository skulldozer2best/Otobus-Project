#include <LiquidCrystal.h>

LiquidCrystal lcd(13, 12,11,10,9,8);

int solOn = 7;
int solArka = 6;
int sagOn = 5;
int sagArka = 4;
bool durum = false;


void setup() {
  lcd.begin(16, 2);
  lcd.print("Kapi Durum");
  pinMode(solOn, INPUT);
  pinMode(solArka, INPUT);
  pinMode(sagOn, INPUT);
  pinMode(sagArka, INPUT);

}

void loop() {
  durum = false;
  if(digitalRead(solOn)==LOW)
  {
    lcd.setCursor(0, 1);
    lcd.print("Sol On Kapi Acik");
    delay(800);
    durum=true;
  }
  if(digitalRead(solArka)==LOW)
  {
    lcd.setCursor(0, 1);
    lcd.print("Sol Arka Kapi Acik");
    delay(800);
    durum=true;
  }
  if(digitalRead(sagOn)==LOW)
  {
    lcd.setCursor(0,1);
    lcd.print("Sag On Kapi Acik");
    delay(800);
    durum=true;
  }
  if(digitalRead(sagArka)==LOW)
  {
    lcd.setCursor(0, 1);
    lcd.print("Sag Arka Kapi Acik");
    delay(800);
    durum=true;
  }
  if(!durum){
    lcd.setCursor(0,1);
    lcd.print("Tum Kapilar kapali");
  }

}
