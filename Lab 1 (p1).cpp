/*Lab 1 Camila Aristizabal*/
#include<stdio.h>
#include<stdint.h>
#include <Arduino.h>
//LLamar a arduino como lenguaje de programación

//--------------------------------------------------------


// LEDs

int led0 = 4;
int led1 = 16;
int led2 = 17;
int led3 = 18;

// Botones
int btnMas = 34;
int btnMenos = 35;

//Variable de contador
int contador = 0;

//-------------------------------------------
void setup()
{
  pinMode(led0, OUTPUT);
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);

  pinMode(btnMas, INPUT_PULLDOWN);
  pinMode(btnMenos, INPUT_PULLDOWN);
}

//------------------------------------------------
void loop()
{
  // Incrementar
  if (digitalRead(btnMas) == HIGH)
  {
    contador++;

    if (contador > 9)
    {
      contador = 0;
    }
// Cada vez que se presiona el boton de mas el contador aumenta. Si supera 9 regresa a 0
    delay(200);
  }

  // Decrementar
  if (digitalRead(btnMenos) == HIGH)
  {
    contador--;

    if (contador < 0)
    {
      contador = 9;
    }
// Cada vez que se presiona el boton de menos el contador baja. Si es manor a 0 regresa a 9
    delay(200);
  }

  // Mostrar el contador en los LEDs

  if (contador == 0)
  {
    digitalWrite(led0, LOW);
    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
  }

  if (contador == 1)
  {
    digitalWrite(led0, HIGH);
    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
  }

  if (contador == 2)
  {
    digitalWrite(led0, LOW);
    digitalWrite(led1, HIGH);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
  }

  if (contador == 3)
  {
    digitalWrite(led0, HIGH);
    digitalWrite(led1, HIGH);
    digitalWrite(led2, LOW);
    digitalWrite(led3, LOW);
  }

  if (contador == 4)
  {
    digitalWrite(led0, LOW);
    digitalWrite(led1, LOW);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, LOW);
  }

  if (contador == 5)
  {
    digitalWrite(led0, HIGH);
    digitalWrite(led1, LOW);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, LOW);
  }

  if (contador == 6)
  {
    digitalWrite(led0, LOW);
    digitalWrite(led1, HIGH);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, LOW);
  }

  if (contador == 7)
  {
    digitalWrite(led0, HIGH);
    digitalWrite(led1, HIGH);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, LOW);
  }

  if (contador == 8)
  {
    digitalWrite(led0, LOW);
    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, HIGH);
  }

  if (contador == 9)
  {
    digitalWrite(led0, HIGH);
    digitalWrite(led1, LOW);
    digitalWrite(led2, LOW);
    digitalWrite(led3, HIGH);
  }
}