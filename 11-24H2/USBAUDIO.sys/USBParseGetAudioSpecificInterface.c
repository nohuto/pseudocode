/*
 * XREFs of USBParseGetAudioSpecificInterface
 * Callers:
 *     IsSupportedFormat
 *     USBDeviceStart
 *     USBParseConvertControlUnits
 *     USBParseConvertInterfaceToDataRange
 *     USBParseCreateInterfaceList
 *     USBParseGetTerminalLinkFromPinId
 * Callees:
 *     USBParseFindDescriptorInConfiguration
 *     USBParseGetNextAudioInterface
 */

_BYTE *__fastcall USBParseGetAudioSpecificInterface(
        struct _USB_CONFIGURATION_DESCRIPTOR *a1,
        unsigned __int8 *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  _BYTE *p_bLength; // rbx
  PUSB_INTERFACE_DESCRIPTOR NextAudioInterface; // rdi
  UCHAR bLength; // al
  PUSB_COMMON_DESCRIPTOR DescriptorInConfiguration; // rax

  p_bLength = a2;
  NextAudioInterface = USBParseGetNextAudioInterface(a1, a2);
  bLength = *p_bLength;
  while ( 1 )
  {
    DescriptorInConfiguration = USBParseFindDescriptorInConfiguration(
                                  (unsigned __int16 *)&a1->bLength,
                                  &p_bLength[bLength],
                                  36,
                                  a4);
    p_bLength = &DescriptorInConfiguration->bLength;
    if ( !DescriptorInConfiguration
      || NextAudioInterface && DescriptorInConfiguration > (PUSB_COMMON_DESCRIPTOR)NextAudioInterface )
    {
      break;
    }
    bLength = DescriptorInConfiguration->bLength;
    if ( bLength < 3u )
    {
      break;
    }
    if ( p_bLength[2] == 1 )
    {
      return p_bLength;
    }
  }
  return 0LL;
}
