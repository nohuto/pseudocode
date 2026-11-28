/*
 * XREFs of USBPORT_HubBusInterfaceDereference @ 0x1C00304B0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x1C002F3B4 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_HubBusInterfaceDereference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 5);
}
