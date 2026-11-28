/*
 * XREFs of USBPORT_RegisterDeviceInterface @ 0x1C00358A0
 * Callers:
 *     USBPORT_PnPAddDevice @ 0x1C0035510 (USBPORT_PnPAddDevice.c)
 *     USBPORT_RegisterAndEnableDeviceInterface @ 0x1C0035868 (USBPORT_RegisterAndEnableDeviceInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_RegisterDeviceInterface(__int64 a1, _DEVICE_OBJECT *a2, const GUID *a3)
{
  int v3; // r9d
  NTSTATUS v5; // r10d

  v3 = *(_DWORD *)(a1 + 60);
  v5 = -1073741823;
  if ( v3 )
  {
    if ( (unsigned int)(v3 - 1) <= 1 )
      return 0;
  }
  else
  {
    v5 = IoRegisterDeviceInterface(a2, a3, 0LL, (PUNICODE_STRING)(a1 + 960));
    if ( v5 >= 0 )
      *(_DWORD *)(a1 + 60) = 1;
  }
  return (unsigned int)v5;
}
