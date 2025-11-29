#include "esp_log.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "promediador.h"
#include <stdio.h>

void app_main(void) {
  ESP_LOGI("CONTROLLER:", "ESP INITIALIZED");
  while (1) {
    printf("CONTROLLER RUNNING: %d\n", mean_value(1, 3));
    vTaskDelay(1000 / portTICK_PERIOD_MS);
  }
}
