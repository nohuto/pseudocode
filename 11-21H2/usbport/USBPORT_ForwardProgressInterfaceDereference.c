/*
 * XREFs of USBPORT_ForwardProgressInterfaceDereference @ 0x1C002F880
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x1C002F3B4 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_ForwardProgressInterfaceDereference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 12);
}
