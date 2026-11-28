/*
 * XREFs of USBPORT_UsbPowerWorker @ 0x1C0001A90
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_PowerUpPhase2 @ 0x1C000416C (USBPORT_PowerUpPhase2.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C00094E0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_PowerUpPhase1 @ 0x1C0014000 (USBPORT_PowerUpPhase1.c)
 */

void __fastcall USBPORT_UsbPowerWorker(PDEVICE_OBJECT DeviceObject, char *Context)
{
  _DEVICE_OBJECT *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8

  v3 = (_DEVICE_OBJECT *)*((_QWORD *)Context + 1);
  if ( *((_DWORD *)Context + 20) )
    USBPORT_PowerUpPhase2((char)v3);
  else
    USBPORT_PowerUpPhase1(v3, *((PIRP *)Context + 2));
  IoFreeWorkItem(*(PIO_WORKITEM *)Context);
  v4 = *((_QWORD *)Context + 1);
  LOBYTE(v5) = 1;
  Context[72] = 0;
  USBPORT_Core_DecIoRequestCount(v4, Context + 24, v5);
  ExFreePoolWithTag(Context, 0x70627375u);
}
