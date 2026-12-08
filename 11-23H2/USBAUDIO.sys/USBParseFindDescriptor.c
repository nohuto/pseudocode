/*
 * XREFs of USBParseFindDescriptor
 * Callers:
 *     USBParseConvertControlUnits
 *     USBParseConvertMIDIJacksAndElements
 *     USBParseGetInterfaceIdforPin
 *     USBParseGetUnit
 * Callees:
 *     <none>
 */

PUSB_COMMON_DESCRIPTOR __fastcall USBParseFindDescriptor(
        struct _USB_CONFIGURATION_DESCRIPTOR *a1,
        void *a2,
        ULONG a3,
        void *a4)
{
  struct _USB_COMMON_DESCRIPTOR *v4; // r11
  PUSB_COMMON_DESCRIPTOR v5; // rax

  v4 = 0LL;
  if ( (char *)a2 + a3 <= (char *)a1 + a1->wTotalLength )
  {
    v5 = USBD_ParseDescriptors(a2, a3, a4, 36);
    v4 = v5;
    if ( v5 )
    {
      if ( v5->bLength < 4u )
      {
        return 0LL;
      }
    }
  }
  return v4;
}
