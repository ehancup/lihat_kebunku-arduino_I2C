#include <LiquidCrystal_I2C.h>

const int col = 16;
const int row = 2;

LiquidCrystal_I2C lcd(0x3F, col, row);

void setup() {
  // put your setup code here, to run once:
  lcd.init();
  lcd.backlight();
}

void loop() {
  // put your main code here, to run repeatedly:
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("\"Lihat Kebunku\"");
  lcd.setCursor(0,1);
  lcd.print("By Aku Jeje");
  delay(3000);
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("oh, mengapa...");
  delay(4000);
  lcd.clear();
  lcd.print("Bunga di taman");
  lcd.setCursor(0,1);
  lcd.print("hatiku hnya satu");
  delay(7000);
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("oh, menghilang");
  delay(3000);
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Bunga kesayangan");
  lcd.setCursor(0,1);
  lcd.print("ku tak mengapa");
  delay(6000);
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Bila di taman");
  lcd.setCursor(0,1);
  lcd.print("hatiku tak");
  delay(2000);
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Berbunga");
  delay(5000);
  lcd.setCursor(0,1);
  lcd.print("Bersenanglah");
  delay(3500);
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Bunga kesayangan");
  lcd.setCursor(0,1);
  lcd.print("ku tumbuh");
  delay(2500);
  lcd.clear();
  lcd.setCursor(0,1);
  lcd.print("Bahagia....");
  delay(3000);
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Thank you");
  lcd.setCursor(0,1);
  lcd.print("- hancup");
  delay(5000);
}
