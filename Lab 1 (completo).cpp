/*Lab 1 Camila Aristizabal 24367*/

//-----------------------------------------------------------
//Librerías
#include<stdio.h>
#include<stdint.h>
#include <Arduino.h>
//Llamar a arduino como lenguaje de programación

//--------------------------------------------------------

// LEDs

int led0 = 4;
int led1 = 16;
int led2 = 17;
int led3 = 18;

// Botones
int btnMas = 34;
int btnMenos = 35;
int btnModo = 32;

//Variables 

//Variable de contador
int contador = 0;

// Variable para el modo
// 0 = Contador de décadas
// 1 =Contador binario
int modo = 0;

//-------------------------------------------
void setup()
{
  pinMode(led0, OUTPUT);
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);

  pinMode(btnMas, INPUT_PULLDOWN);
  pinMode(btnMenos, INPUT_PULLDOWN);
  pinMode(btnModo, INPUT_PULLDOWN);
}

//------------------------------------------------
void loop()
{

  // CAMBIO DE MODOS

  if (digitalRead(btnModo) == HIGH)
  {
    if (modo == 0)
    {
      modo = 1;
    }
    else
    {
      modo = 0;
    }

    contador = 0;
//Se selecciona el modo y se reinicia el contador
    delay(200);
  }

//---------------------------------------------------------

  // Aumento
  if (digitalRead(btnMas) == HIGH)
  {
    contador++;
    // MODO 0---------------------------------------------
    // Cada vez que se presiona el boton de mas el contador aumenta.Si supera 9 regresa a 0

    if (modo == 0)
    {
      if (contador > 9)
      {
        contador = 0;
      }
    }
     // MODO 1---------------------------------------------
     // Cada vez que se presiona el boton de mas el contador aumenta.Si supera 15 regresa a 0
    if (modo == 1)
    {
      if (contador > 15)
      {
        contador = 0;
      }
    }
    

    delay(200);
  }


  // Disminuír
  if (digitalRead(btnMenos) == HIGH)
  {
    contador--;
    // MODO 0---------------------------------------------
    // Cada vez que se presiona el boton de menos el contador baja. Si baja de 0 regresa a 9

    if (modo == 0)
    {
      if (contador < 0)
      {
        contador = 9;
      }
    }
    // MODO 1---------------------------------------------
    // Cada vez que se presiona el boton de menos el contador baja. Si baja de 0 regresa a 15

    if (modo == 1)
    {
      if (contador < 0)
      {
        contador = 15;
      }
    }
    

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

  if (contador == 10)
  {
    digitalWrite(led0, LOW);
    digitalWrite(led1, HIGH);
    digitalWrite(led2, LOW);
    digitalWrite(led3, HIGH);
  }

  if (contador == 11)
  {
    digitalWrite(led0, HIGH);
    digitalWrite(led1, HIGH);
    digitalWrite(led2, LOW);
    digitalWrite(led3, HIGH);
  }

  if (contador == 12)
  {
    digitalWrite(led0, LOW);
    digitalWrite(led1, LOW);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, HIGH);
  }

  if (contador == 13)
  {
    digitalWrite(led0, HIGH);
    digitalWrite(led1, LOW);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, HIGH);
  }

  if (contador == 14)
  {
    digitalWrite(led0, LOW);
    digitalWrite(led1, HIGH);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, HIGH);
  }

  if (contador == 15)
  {
    digitalWrite(led0, HIGH);
    digitalWrite(led1, HIGH);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, HIGH);
  }

}