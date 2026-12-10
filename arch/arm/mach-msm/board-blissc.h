/* linux/arch/arm/mach-msm/board-blissc.h
 * Copyright (C) 2007-2009 HTC Corporation.
 *
 * This software is licensed under the terms of the GNU General Public
 * License version 2, as published by the Free Software Foundation, and
 * may be copied, distributed, and modified under those terms.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
*/

#ifndef __ARCH_ARM_MACH_MSM_BOARD_BLISSC_H
#define __ARCH_ARM_MACH_MSM_BOARD_BLISSC_H

#include <mach/board.h>

#define BLISSC_GPIO_UART2_RX 	51
#define BLISSC_GPIO_UART2_TX 	52

/* Macros assume PMIC GPIOs start at 0 */
#define PM8058_GPIO_PM_TO_SYS(pm_gpio)     (pm_gpio + NR_GPIO_IRQS)
#define PM8058_GPIO_SYS_TO_PM(sys_gpio)    (sys_gpio - NR_GPIO_IRQS)

#define MSM_LINUX_BASE1		0x05000000
#define MSM_LINUX_SIZE1		0x0B000000
#define MSM_LINUX_BASE2		0x20000000
#define MSM_LINUX_SIZE2		0x09C00000
#define MSM_MEM_256MB_OFFSET	0x10000000

#define MSM_GPU_MEM_BASE	0x00100000
#define MSM_GPU_MEM_SIZE	0x00300000

#define MSM_RAM_CONSOLE_BASE	0x00500000
#define MSM_RAM_CONSOLE_SIZE	0x00100000

#define MSM_PMEM_ADSP_BASE  	0x29C00000
#define MSM_PMEM_ADSP_SIZE	0x03A00000	/* 64MB -> 55MB -> 58MB */
#define PMEM_KERNEL_EBI1_BASE   0x2D600000
#define PMEM_KERNEL_EBI1_SIZE   0x00700000

#define MSM_PMEM_CAMERA_BASE	0x2DD00000
#define MSM_PMEM_CAMERA_SIZE	0x00000000

#define MSM_PMEM_MDP_BASE	0x2DD00000
#define MSM_PMEM_MDP_SIZE	0x02000000

#define MSM_FB_BASE		0x2FD00000
#define MSM_FB_SIZE		0x00400000

#define BLISSC_GPIO_WIFI_IRQ             147
#define BLISSC_GPIO_WIFI_SHUTDOWN_N       39

#define BLISSC_GPIO_KEYPAD_POWER_KEY		46
//#define BLISSC_GPIO_KEYPAD_MENU_KEY		113
//#define BLISSC_GPIO_KEYPAD_HOME_KEY		18
//#define BLISSC_GPIO_KEYPAD_BACK_KEY		19

//#define BLISSC_GPIO_FLASH_EN			97//PMIC GPIO15
#define BLISSC_GPIO_TORCH_EN			98

//#define BLISSC_GPIO_UP_RESET_N		43//PMIC GPIO36
//#define BLISSC_GPIO_UP_INT_N			142//PMIC GPIO23

//#define BLISSC_GPIO_COMPASS_INT		42//PMIC GPIO37
#define BLISSC_GPIO_CHG_INT	180

#define BLISSC_LAYOUTS			{ \
		{ { 0,  1, 0}, { -1, 0,  0}, {0, 0,  1} }, \
		{ { 0, -1, 0}, { 1,  0,  0}, {0, 0, -1} }, \
		{ {-1,  0, 0}, { 0,  -1, 0}, {0, 0,  1} }, \
		{ {-1,  0, 0}, { 0,  0, -1}, {0, 1,  0} }  \
					}
#define BLISSC_MDDI_TE			(30)
#define BLISSC_LCD_RSTz		(126)
#define BLISSC_LCD_ID1			(128)
#define BLISSC_LCD_ID0			(129)
//#define BLISSC_LCD_PCLK               (90)
//#define BLISSC_LCD_DE                 (91)
//#define BLISSC_LCD_VSYNC              (92)
//#define BLISSC_LCD_HSYNC              (93)
//#define BLISSC_LCD_G2                 (94)
//#define BLISSC_LCD_G3                 (95)
//#define BLISSC_LCD_G4                 (96)
//#define BLISSC_LCD_G5                 (97)
//#define BLISSC_LCD_G6                 (98)
//#define BLISSC_LCD_G7                 (99)
//#define BLISSC_LCD_B3                 (100)
//#define BLISSC_LCD_B4                 (101)
//#define BLISSC_LCD_B5                 (102)
//#define BLISSC_LCD_B6                 (103)
//#define BLISSC_LCD_B7                 (104)
//#define BLISSC_LCD_R3                 (105)
//#define BLISSC_LCD_R4                 (106)
//#define BLISSC_LCD_R5                 (107)
//#define BLISSC_LCD_R6                 (108)
//#define BLISSC_LCD_R7                 (109)
#define BLISSC_AUD_CODEC_EN          (36)
#define BLISSC_AUD_MICPATH_SEL          (127)

/* BT */
#define BLISSC_GPIO_BT_UART1_RTS      (134)
#define BLISSC_GPIO_BT_UART1_CTS      (135)
#define BLISSC_GPIO_BT_UART1_RX       (136)
#define BLISSC_GPIO_BT_UART1_TX       (137)
#define BLISSC_GPIO_BT_PCM_OUT        (138)
#define BLISSC_GPIO_BT_PCM_IN         (139)
#define BLISSC_GPIO_BT_PCM_SYNC       (140)
#define BLISSC_GPIO_BT_PCM_CLK        (141)
#define BLISSC_GPIO_BT_EN             (38)

/* USB */
#define BLISSC_GPIO_USB_ID_PIN			(49)
#define BLISSC_GPIO_USB_ID1_PIN			(145)
#define BLISSC_AUDIOz_UART_SW			(109)
#define BLISSC_USBz_AUDIO_SW				(96)

//#define BLISSC_SPI_CS2                (87)
//#define BLISSC_SPI_DO                 (47)
//#define BLISSC_SPI_DI                 (48)
//#define BLISSC_SPI_CLK                (45)

#define BLISSC_GPIO_PS_HOLD	(29)

//#define BLISSC_SLIDING_INTZ	(18)//Bliss doesn't have sliding keyboard

/* 35mm headset */
#define BLISSC_GPIO_35MM_HEADSET_DET	(26)

/* EMMC */
#define BLISSC_GPIO_EMMC_RST			   (88)

/* Touch */
#define BLISSC_GPIO_TP_ATT_N			(20)
/* BT Dock */
#define BLISSC_GPIO_BT_DOCK		(44)

/* PMIC GPIO */
#define PMGPIO(x) (x-1)
#define BLISSC_AUD_MIC_PATH_SEL		PMGPIO(4)
#define BLISSC_AUD_HP_PATH_SEL1		PMGPIO(5)
#define BLISSC_AUD_HP_PATH_SEL2		PMGPIO(6)
#define BLISSC_GPIO_GSENSOR_INT		PMGPIO(7)
#define BLISSC_AUD_REMO_PRES		PMGPIO(8)
#define BLISSC_GPIO_FLASH_EN		PMGPIO(15)
#define BLISSC_AUD_SPK_SD		PMGPIO(12)
#define BLISSC_VOL_UP			PMGPIO(16)
#define BLISSC_VOL_DN			PMGPIO(17)
#define BLISSC_AUD_AMP_EN		PMGPIO(26)
//#define BLISSC_AUD_HANDSET_ENO		PMGPIO(19)//Bliss doesn't have this pin, sync mecha audio.
#define BLISSC_GPIO_PS_EN		PMGPIO(20)
#define BLISSC_TP_RSTz			PMGPIO(21)
#define BLISSC_GPIO_PS_INT_N		PMGPIO(22)
#define BLISSC_GPIO_UP_INT_N		PMGPIO(23)
#define BLISSC_GREEN_LED		PMGPIO(24)
#define BLISSC_AMBER_LED		PMGPIO(25)
//#define BLISSC_KEYPAD_LED		PMGPIO(26)//Bliss doesn't have sliding keyboard
#define BLISSC_GPIO_SDMC_CD_N		PMGPIO(34)
#define BLISSC_GPIO_LS_EN		PMGPIO(35)
#define BLISSC_GPIO_uP_RST PMGPIO(36)
#define BLISSC_GPIO_COMPASS_INT_N PMGPIO(37)
#define BLISSC_GPIO_WIFI_BT_SLEEP_CLK_EN	PMGPIO(38)

/* Camera */
#define CAM1_PWD			(35)
#define CAM1_VCM_PWD	(34)
#define CAM2_PWD			(146)
#define CAM2_RST			(31)
#define CLK_SWITCH		(144)

int blissc_init_mmc(unsigned int sys_rev);
void __init blissc_audio_init(void);
int blissc_init_keypad(void);
int __init blissc_wifi_init(void);
int __init blissc_init_panel(unsigned int sys_rev);
#endif /* __ARCH_ARM_MACH_MSM_BOARD_BLISSC_H */
