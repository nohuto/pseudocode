/*
 * XREFs of ConvertBtoHFrame @ 0x1C002C790
 * Callers:
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C00129D8 (USBPORT_AllocateBandwidthUSB20.c)
 *     USB2LIB_GetCMASK @ 0x1C002CB90 (USB2LIB_GetCMASK.c)
 *     USB2LIB_GetSMASK @ 0x1C002CC58 (USB2LIB_GetSMASK.c)
 * Callees:
 *     <none>
 */

void __fastcall ConvertBtoHFrame(char a1, unsigned __int8 a2, _BYTE *a3, _BYTE *a4)
{
  if ( a2 == 0xFF )
  {
LABEL_6:
    *a4 = 0;
    goto LABEL_7;
  }
  if ( a2 > 6u )
  {
    if ( a2 == 7 )
      ++a1;
    goto LABEL_6;
  }
  *a4 = a2 + 1;
LABEL_7:
  *a3 = a1;
}
