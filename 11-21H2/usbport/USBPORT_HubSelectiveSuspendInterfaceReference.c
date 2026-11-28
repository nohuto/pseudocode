/*
 * XREFs of USBPORT_HubSelectiveSuspendInterfaceReference @ 0x1C0030510
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x1C002F3B4 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_HubSelectiveSuspendInterfaceReference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 9);
}
