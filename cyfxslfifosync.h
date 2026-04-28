/* FX3 synchronous Slave FIFO firmware configuration. */

#ifndef _INCLUDED_CYFXSLFIFOASYNC_H_
#define _INCLUDED_CYFXSLFIFOASYNC_H_

#include "cyu3externcstart.h"
#include "cyu3types.h"
#include "cyu3usbconst.h"

/* GPIF bus width selection: 0 = 16-bit, 1 = 32-bit. */
#define CY_FX_SLFIFO_GPIF_16_32BIT_CONF_SELECT (1)
#define CY_FX_SLFIFO_BURST_LEN                 (16)
#define CY_FX_SLFIFO_DMA_BUF_SIZE              (8)

#define CY_FX_SLFIFO_DMA_BUF_COUNT      (2)
#define CY_FX_SLFIFO_DMA_TX_SIZE        (0)
#define CY_FX_SLFIFO_DMA_RX_SIZE        (0)
#define CY_FX_SLFIFO_THREAD_STACK       (0x0400)
#define CY_FX_SLFIFO_THREAD_PRIORITY    (8)

/* Firmware topology:
 * - 2 USB OUT endpoints feed external logic through PIB sockets 2 and 3.
 * - 2 USB IN endpoints read external logic through PIB sockets 0 and 1.
 * - The resulting four data paths are U2P1, U2P2, P2U1 and P2U2.
 */

/* 4 bulk endpoints: 2 OUT + 2 IN. */
#define CY_FX_EP_PRODUCER_1             0x01    /* OUT #1 */
#define CY_FX_EP_PRODUCER_2             0x02    /* OUT #2 */
#define CY_FX_EP_CONSUMER_1             0x81    /* IN  #1 */
#define CY_FX_EP_CONSUMER_2             0x82    /* IN  #2 */

#define CY_FX_EP_PRODUCER               CY_FX_EP_PRODUCER_1
#define CY_FX_EP_CONSUMER               CY_FX_EP_CONSUMER_1

#define CY_FX_PRODUCER_USB_SOCKET_1     CY_U3P_UIB_SOCKET_PROD_1  /* EP 0x01 */
#define CY_FX_PRODUCER_USB_SOCKET_2     CY_U3P_UIB_SOCKET_PROD_2  /* EP 0x02 */
#define CY_FX_CONSUMER_USB_SOCKET_1     CY_U3P_UIB_SOCKET_CONS_1  /* EP 0x81 */
#define CY_FX_CONSUMER_USB_SOCKET_2     CY_U3P_UIB_SOCKET_CONS_2  /* EP 0x82 */

/* Backward-compatible aliases used by older single-channel code. */
#define CY_FX_PRODUCER_USB_SOCKET       CY_FX_PRODUCER_USB_SOCKET_1
#define CY_FX_CONSUMER_USB_SOCKET       CY_FX_CONSUMER_USB_SOCKET_1

/* PIB socket map for the four active DMA paths. */
#define CY_FX_PIB_PRODUCER_SOCKET_0     CY_U3P_PIB_SOCKET_0       /* P2U1 source */
#define CY_FX_PIB_PRODUCER_SOCKET_1     CY_U3P_PIB_SOCKET_1       /* P2U2 source */
#define CY_FX_PIB_CONSUMER_SOCKET_2     CY_U3P_PIB_SOCKET_2       /* U2P1 sink   */
#define CY_FX_PIB_CONSUMER_SOCKET_3     CY_U3P_PIB_SOCKET_3       /* U2P2 sink   */

/* Backward-compatible aliases used by older single-channel code. */
#define CY_FX_PRODUCER_PPORT_SOCKET     CY_FX_PIB_PRODUCER_SOCKET_0
#define CY_FX_CONSUMER_PPORT_SOCKET     CY_FX_PIB_CONSUMER_SOCKET_3

/* USB descriptor declarations. */
extern const uint8_t CyFxUSB20DeviceDscr[];
extern const uint8_t CyFxUSB30DeviceDscr[];
extern const uint8_t CyFxUSBDeviceQualDscr[];
extern const uint8_t CyFxUSBFSConfigDscr[];
extern const uint8_t CyFxUSBHSConfigDscr[];
extern const uint8_t CyFxUSBBOSDscr[];
extern const uint8_t CyFxUSBSSConfigDscr[];
extern const uint8_t CyFxUSBStringLangIDDscr[];
extern const uint8_t CyFxUSBManufactureDscr[];
extern const uint8_t CyFxUSBProductDscr[];

#include "cyu3externcend.h"

#endif /* _INCLUDED_CYFXSLFIFOASYNC_H_ */
