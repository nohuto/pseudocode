/*
 * XREFs of USBPORT_FdoDevicePowerIrpCompletion @ 0x1C0004970
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_FreeIoRequest @ 0x1C0007700 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0008F10 (USBPORT_Core_GetIoRequestFromObject.c)
 */

__int64 __fastcall USBPORT_FdoDevicePowerIrpCompletion(__int64 a1, _IRP *a2)
{
  void *IoRequestFromObject; // rbx

  IoRequestFromObject = (void *)USBPORT_Core_GetIoRequestFromObject(a1, a2);
  PoStartNextPowerIrp(a2);
  USBPORT_Core_FreeIoRequest(IoRequestFromObject);
  return 0LL;
}
