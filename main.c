#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_log.h"
void app_main(void)
{
    while (1)
    {
        ESP_LOGI("main", "Hello world!");
        
        ESP_LOGE("main", "Hello world!");

        printf("Hello world!\r\n");

        vTaskDelay(500);



    }

}
