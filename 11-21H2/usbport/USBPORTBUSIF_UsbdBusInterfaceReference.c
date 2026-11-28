/*
 * XREFs of USBPORTBUSIF_UsbdBusInterfaceReference @ 0x1C002EFC0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x1C002F3B4 (USBPORT_BusContextEvent.c)
 */

__int64 __fastcall USBPORTBUSIF_UsbdBusInterfaceReference(ULONG_PTR a1)
{
  return USBPORT_BusContextEvent(a1);
}
