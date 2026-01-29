#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

void app_main() { while (true) {
  gpio_set_direction(5,GPIO_MODE_OUTPUT);  // P
  gpio_set_level(5,1);
  vTaskDelay(300/portTICK_PERIOD_MS);
  gpio_set_level(5,0);
 vTaskDelay(300/portTICK_PERIOD_MS);
 gpio_set_level(5,1);
 vTaskDelay(900/portTICK_PERIOD_MS);
   gpio_set_level(5,0);
 vTaskDelay(300/portTICK_PERIOD_MS);
 gpio_set_level(5,1);
 vTaskDelay(900/portTICK_PERIOD_MS);
  gpio_set_level(5,0);
 vTaskDelay(300/portTICK_PERIOD_MS);
 gpio_set_level(5,1);
  vTaskDelay(300/portTICK_PERIOD_MS);
  gpio_set_level(5,0);
 vTaskDelay(300/portTICK_PERIOD_MS);

  gpio_set_level(5,1);
  vTaskDelay(300/portTICK_PERIOD_MS);  //E
gpio_set_level(5,0);
 vTaskDelay(300/portTICK_PERIOD_MS);
 
 gpio_set_level(5,1);
 vTaskDelay(900/portTICK_PERIOD_MS);  //D
  gpio_set_level(5,0);
 vTaskDelay(300/portTICK_PERIOD_MS);
  gpio_set_level(5,1);
  vTaskDelay(300/portTICK_PERIOD_MS);
  gpio_set_level(5,0);
 vTaskDelay(300/portTICK_PERIOD_MS);
  gpio_set_level(5,1);
  vTaskDelay(300/portTICK_PERIOD_MS);
  gpio_set_level(5,0);
 vTaskDelay(300/portTICK_PERIOD_MS);

  gpio_set_level(5,1);
  vTaskDelay(300/portTICK_PERIOD_MS);  //R
  gpio_set_level(5,0);
 vTaskDelay(300/portTICK_PERIOD_MS);
 gpio_set_level(5,1);
 vTaskDelay(900/portTICK_PERIOD_MS);
   gpio_set_level(5,0);
 vTaskDelay(300/portTICK_PERIOD_MS);
 gpio_set_level(5,1);
  vTaskDelay(300/portTICK_PERIOD_MS);
  gpio_set_level(5,0);
 vTaskDelay(300/portTICK_PERIOD_MS);

 gpio_set_level(5,1);
 vTaskDelay(900/portTICK_PERIOD_MS);  //O
   gpio_set_level(5,0);
 vTaskDelay(300/portTICK_PERIOD_MS);gpio_set_level(5,1);
 vTaskDelay(900/portTICK_PERIOD_MS);
   gpio_set_level(5,0);
 vTaskDelay(300/portTICK_PERIOD_MS);gpio_set_level(5,1);
 vTaskDelay(900/portTICK_PERIOD_MS);
   gpio_set_level(5,0);
 vTaskDelay(1000/portTICK_PERIOD_MS);
  }
}