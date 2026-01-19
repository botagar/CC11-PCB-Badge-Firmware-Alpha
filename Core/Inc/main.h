/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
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
#include "stm32g0xx_hal.h"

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

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define ANT_SIG_Pin GPIO_PIN_0
#define ANT_SIG_GPIO_Port GPIOA
#define HUMIDITY_SIG_Pin GPIO_PIN_3
#define HUMIDITY_SIG_GPIO_Port GPIOA
#define TEMPURATURE_SIG_Pin GPIO_PIN_4
#define TEMPURATURE_SIG_GPIO_Port GPIOA
#define MIC_CLK_Pin GPIO_PIN_5
#define MIC_CLK_GPIO_Port GPIOA
#define MIC_SIG_Pin GPIO_PIN_6
#define MIC_SIG_GPIO_Port GPIOA
#define LIGHT_SIG_Pin GPIO_PIN_0
#define LIGHT_SIG_GPIO_Port GPIOB
#define HUMIDITY_DRIVE_Pin GPIO_PIN_15
#define HUMIDITY_DRIVE_GPIO_Port GPIOB
#define LED_Pin GPIO_PIN_6
#define LED_GPIO_Port GPIOC
#define USR_BTN_2_Pin GPIO_PIN_7
#define USR_BTN_2_GPIO_Port GPIOC
#define USR_BTN_1_Pin GPIO_PIN_10
#define USR_BTN_1_GPIO_Port GPIOA

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
