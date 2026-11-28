/*
 * XREFs of USBPORT_RegisterAndEnableDeviceInterface @ 0x1C0035868
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C0005228 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x1C0008FF0 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_EnableDeviceInterface @ 0x1C0033E54 (USBPORT_EnableDeviceInterface.c)
 *     USBPORT_RegisterDeviceInterface @ 0x1C00358A0 (USBPORT_RegisterDeviceInterface.c)
 */

__int64 __fastcall USBPORT_RegisterAndEnableDeviceInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = USBPORT_RegisterDeviceInterface(a1, a2, a3);
  if ( (int)result >= 0 )
    return USBPORT_EnableDeviceInterface(a1, a2);
  return result;
}
