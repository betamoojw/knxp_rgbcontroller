#pragma once

#define paramDelay(time) (uint32_t)( \
            (time & 0xC000) == 0xC000 ? (time & 0x3FFF) * 100 : \
            (time & 0xC000) == 0x0000 ? (time & 0x3FFF) * 1000 : \
            (time & 0xC000) == 0x4000 ? (time & 0x3FFF) * 60000 : \
            (time & 0xC000) == 0x8000 ? ((time & 0x3FFF) > 1000 ? 3600000 : \
                                            (time & 0x3FFF) * 3600000 ) : 0 )
//--------------------Allgemein---------------------------
#define MAIN_ApplicationNumber 0xABCD
#define MAIN_ApplicationVersion 0x17
#define MAIN_OrderNumber "RGB5x3"
#define MAIN_ParameterSize 18
#define MAIN_MaxKoNumber 0


#define APP_UpdateFreq		0x0000
// Offset: 0, Size: 8 Bit (1 Byte), Text: Cyclic KNX update Frequency
#define ParamAPP_UpdateFreq ((uint32_t)((knx.paramByte(APP_UpdateFreq))))
#define APP_Channel1R		0x0001
// Offset: 1, Size: 8 Bit (1 Byte), Text: Default Red
#define ParamAPP_Channel1R ((uint32_t)((knx.paramByte(APP_Channel1R))))
#define APP_Channel1G		0x0002
// Offset: 2, Size: 8 Bit (1 Byte), Text: Default Green
#define ParamAPP_Channel1G ((uint32_t)((knx.paramByte(APP_Channel1G))))
#define APP_Channel1B		0x0003
// Offset: 3, Size: 8 Bit (1 Byte), Text: Default Blue
#define ParamAPP_Channel1B ((uint32_t)((knx.paramByte(APP_Channel1B))))
#define APP_Channel2R		0x0004
// Offset: 4, Size: 8 Bit (1 Byte), Text: Default Red
#define ParamAPP_Channel2R ((uint32_t)((knx.paramByte(APP_Channel2R))))
#define APP_Channel2G		0x0005
// Offset: 5, Size: 8 Bit (1 Byte), Text: Default Green
#define ParamAPP_Channel2G ((uint32_t)((knx.paramByte(APP_Channel2G))))
#define APP_Channel2B		0x0006
// Offset: 6, Size: 8 Bit (1 Byte), Text: Default Blue
#define ParamAPP_Channel2B ((uint32_t)((knx.paramByte(APP_Channel2B))))
#define APP_Channel3R		0x0007
// Offset: 7, Size: 8 Bit (1 Byte), Text: Default Red
#define ParamAPP_Channel3R ((uint32_t)((knx.paramByte(APP_Channel3R))))
#define APP_Channel3G		0x0008
// Offset: 8, Size: 8 Bit (1 Byte), Text: Default Green
#define ParamAPP_Channel3G ((uint32_t)((knx.paramByte(APP_Channel3G))))
#define APP_Channel3B		0x0009
// Offset: 9, Size: 8 Bit (1 Byte), Text: Default Blue
#define ParamAPP_Channel3B ((uint32_t)((knx.paramByte(APP_Channel3B))))
#define APP_Channel4R		0x000A
// Offset: 10, Size: 8 Bit (1 Byte), Text: Default Red
#define ParamAPP_Channel4R ((uint32_t)((knx.paramByte(APP_Channel4R))))
#define APP_Channel4G		0x000B
// Offset: 11, Size: 8 Bit (1 Byte), Text: Default Green
#define ParamAPP_Channel4G ((uint32_t)((knx.paramByte(APP_Channel4G))))
#define APP_Channel4B		0x000C
// Offset: 12, Size: 8 Bit (1 Byte), Text: Default Blue
#define ParamAPP_Channel4B ((uint32_t)((knx.paramByte(APP_Channel4B))))
#define APP_Channel5R		0x000D
// Offset: 13, Size: 8 Bit (1 Byte), Text: Default Red
#define ParamAPP_Channel5R ((uint32_t)((knx.paramByte(APP_Channel5R))))
#define APP_Channel5G		0x000E
// Offset: 14, Size: 8 Bit (1 Byte), Text: Default Green
#define ParamAPP_Channel5G ((uint32_t)((knx.paramByte(APP_Channel5G))))
#define APP_Channel5B		0x000F
// Offset: 15, Size: 8 Bit (1 Byte), Text: Default Blue
#define ParamAPP_Channel5B ((uint32_t)((knx.paramByte(APP_Channel5B))))
#define APP_Default1		0x0010
// Offset: 16, Size: 1 Bit, Text: Start with default color
#define ParamAPP_Default1 knx.paramBit(APP_Default1, 0)
#define APP_Default2		0x0010
// Offset: 16, BitOffset: 1, Size: 1 Bit, Text: Start with default color
#define ParamAPP_Default2 knx.paramBit(APP_Default2, 1)
#define APP_Default3		0x0010
// Offset: 16, BitOffset: 2, Size: 1 Bit, Text: Start with default color
#define ParamAPP_Default3 knx.paramBit(APP_Default3, 2)
#define APP_Default4		0x0010
// Offset: 16, BitOffset: 3, Size: 1 Bit, Text: Start with default color
#define ParamAPP_Default4 knx.paramBit(APP_Default4, 3)
#define APP_Default5		0x0010
// Offset: 16, BitOffset: 4, Size: 1 Bit, Text: Start with default color
#define ParamAPP_Default5 knx.paramBit(APP_Default5, 4)
#define APP_Channel1		0x0011
// Offset: 17, Size: 1 Bit, Text: Enable Channel 1
#define ParamAPP_Channel1 knx.paramBit(APP_Channel1, 0)
#define APP_Channel2		0x0011
// Offset: 17, BitOffset: 1, Size: 1 Bit, Text: Enable Channel 2
#define ParamAPP_Channel2 knx.paramBit(APP_Channel2, 1)
#define APP_Channel3		0x0011
// Offset: 17, BitOffset: 2, Size: 1 Bit, Text: Enable Channel 3
#define ParamAPP_Channel3 knx.paramBit(APP_Channel3, 2)
#define APP_Channel4		0x0011
// Offset: 17, BitOffset: 3, Size: 1 Bit, Text: Enable Channel 4
#define ParamAPP_Channel4 knx.paramBit(APP_Channel4, 3)
#define APP_Channel5		0x0011
// Offset: 17, BitOffset: 4, Size: 1 Bit, Text: Enable Channel 5
#define ParamAPP_Channel5 knx.paramBit(APP_Channel5, 4)
//!< Number: 1, Text: Channel 1, Function: Switch
#define APP_KoChannel1 1
#define KoAPP_Channel1 knx.getGroupObject(APP_KoChannel1)
//!< Number: 2, Text: Channel 2, Function: Switch
#define APP_KoChannel2 2
#define KoAPP_Channel2 knx.getGroupObject(APP_KoChannel2)
//!< Number: 3, Text: Channel 3, Function: Switch
#define APP_KoChannel3 3
#define KoAPP_Channel3 knx.getGroupObject(APP_KoChannel3)
//!< Number: 4, Text: Channel 4, Function: Switch
#define APP_KoChannel4 4
#define KoAPP_Channel4 knx.getGroupObject(APP_KoChannel4)
//!< Number: 5, Text: Channel 5, Function: Switch
#define APP_KoChannel5 5
#define KoAPP_Channel5 knx.getGroupObject(APP_KoChannel5)
//!< Number: 6, Text: Channel 1, Function: Feedback
#define APP_KoChannel1 6
#define KoAPP_Channel1 knx.getGroupObject(APP_KoChannel1)
//!< Number: 7, Text: Channel 2, Function: Feedback
#define APP_KoChannel2 7
#define KoAPP_Channel2 knx.getGroupObject(APP_KoChannel2)
//!< Number: 8, Text: Channel 3, Function: Feedback
#define APP_KoChannel3 8
#define KoAPP_Channel3 knx.getGroupObject(APP_KoChannel3)
//!< Number: 9, Text: Channel 4, Function: Feedback
#define APP_KoChannel4 9
#define KoAPP_Channel4 knx.getGroupObject(APP_KoChannel4)
//!< Number: 10, Text: Channel 5, Function: Feedback
#define APP_KoChannel5 10
#define KoAPP_Channel5 knx.getGroupObject(APP_KoChannel5)
//!< Number: 11, Text: Channel 1, Function: Colour
#define APP_KoChannel1 11
#define KoAPP_Channel1 knx.getGroupObject(APP_KoChannel1)
//!< Number: 12, Text: Channel 2, Function: Colour
#define APP_KoChannel2 12
#define KoAPP_Channel2 knx.getGroupObject(APP_KoChannel2)
//!< Number: 13, Text: Channel 3, Function: Colour
#define APP_KoChannel3 13
#define KoAPP_Channel3 knx.getGroupObject(APP_KoChannel3)
//!< Number: 14, Text: Channel 4, Function: Colour
#define APP_KoChannel4 14
#define KoAPP_Channel4 knx.getGroupObject(APP_KoChannel4)
//!< Number: 15, Text: Channel 5, Function: Colour
#define APP_KoChannel5 15
#define KoAPP_Channel5 knx.getGroupObject(APP_KoChannel5)
//!< Number: 16, Text: Channel 1, Function: Colour Feedback
#define APP_KoChannel1 16
#define KoAPP_Channel1 knx.getGroupObject(APP_KoChannel1)
//!< Number: 17, Text: Channel 2, Function: Colour Feedback
#define APP_KoChannel2 17
#define KoAPP_Channel2 knx.getGroupObject(APP_KoChannel2)
//!< Number: 18, Text: Channel 3, Function: Colour Feedback
#define APP_KoChannel3 18
#define KoAPP_Channel3 knx.getGroupObject(APP_KoChannel3)
//!< Number: 19, Text: Channel 4, Function: Colour Feedback
#define APP_KoChannel4 19
#define KoAPP_Channel4 knx.getGroupObject(APP_KoChannel4)
//!< Number: 20, Text: Channel 5, Function: Colour Feedback
#define APP_KoChannel5 20
#define KoAPP_Channel5 knx.getGroupObject(APP_KoChannel5)
//!< Number: 21, Text: Channel 1, Function: ColorRun
#define APP_KoChannel1 21
#define KoAPP_Channel1 knx.getGroupObject(APP_KoChannel1)
//!< Number: 22, Text: Channel 2, Function: ColorRun
#define APP_KoChannel2 22
#define KoAPP_Channel2 knx.getGroupObject(APP_KoChannel2)
//!< Number: 23, Text: Channel 3, Function: ColorRun
#define APP_KoChannel3 23
#define KoAPP_Channel3 knx.getGroupObject(APP_KoChannel3)
//!< Number: 24, Text: Channel 4, Function: ColorRun
#define APP_KoChannel4 24
#define KoAPP_Channel4 knx.getGroupObject(APP_KoChannel4)
//!< Number: 25, Text: Channel 5, Function: ColorRun
#define APP_KoChannel5 25
#define KoAPP_Channel5 knx.getGroupObject(APP_KoChannel5)

