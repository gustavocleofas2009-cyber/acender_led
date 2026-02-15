#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"


#define ponto 200
#define linha 800

void acender_Led (int tempo){
   gpio_set_level(2,1);
   vTaskDelay(tempo / portTICK_PERIOD_MS);
   gpio_set_level(2,0);
   vTaskDelay(200 / portTICK_PERIOD_MS);
   }

void () {

  acender_Led (linha);
  acender_Led (ponto);
  acender_Led (ponto);
  acender_Led (ponto);
  vTaskDelay(350 / portTICK_PERIOD_MS);
}

void () {
  acender_Led (ponto);
  vTaskDelay(350 / portTICK_PERIOD_MS);
}

void (){
  acender_Led (ponto);
  acender_Led (linha);
  vTaskDelay (350 / portTICK_PERIOD_MS);
}

void (){
   acender_Led (linha);
   vTaskDelay (350 / portTICK_PERIOD_MS);
}

void(){
    acender_Led (ponto);
    acender_Led (linha);
    acender_Led (ponto);
   vTaskDelay (350 / portTICK_PERIOD_MS);
}

void (){
    acender_Led (ponto);
    acender_Led (ponto);
   vTaskDelay(350 / portTICK_PERIOD_MS);
}

void (){
    acender_Led (linha);
    acender_Led (linha); 
    acender_Led (ponto);
    acender_Led (ponto);
   vTaskDelay(350 / portTICK_PERIOD_MS);
}
 
void app_main() {
    gpio_set_direction(2, GPIO_MODE_OUTPUT);
 
   while (true) {
   ();
   ();
   ();
   ();
   ();
   ();
   ();


  }
}
