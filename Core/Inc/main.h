/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32g4xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

void HAL_TIM_MspPostInit(TIM_HandleTypeDef *htim);

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define LIMIT1_Pin GPIO_PIN_2
#define LIMIT1_GPIO_Port GPIOC
#define LIMIT2_Pin GPIO_PIN_3
#define LIMIT2_GPIO_Port GPIOC
#define DS18B20_DQ_Pin GPIO_PIN_0
#define DS18B20_DQ_GPIO_Port GPIOB
#define IMU_CS_Pin GPIO_PIN_1
#define IMU_CS_GPIO_Port GPIOB
#define IMU_INT_Pin GPIO_PIN_2
#define IMU_INT_GPIO_Port GPIOB
#define IMU_INT_EXTI_IRQn EXTI2_IRQn
#define SD_CS_Pin GPIO_PIN_12
#define SD_CS_GPIO_Port GPIOB
#define LIMIT3_Pin GPIO_PIN_7
#define LIMIT3_GPIO_Port GPIOC
#define MOTOR_DIR_Pin GPIO_PIN_8
#define MOTOR_DIR_GPIO_Port GPIOC
#define MOTOR_EN_Pin GPIO_PIN_9
#define MOTOR_EN_GPIO_Port GPIOC
#define IMU_RST_Pin GPIO_PIN_5
#define IMU_RST_GPIO_Port GPIOB
#define RS485_DE_Pin GPIO_PIN_9
#define RS485_DE_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
