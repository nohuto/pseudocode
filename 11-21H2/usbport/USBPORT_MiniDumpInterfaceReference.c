/*
 * XREFs of USBPORT_MiniDumpInterfaceReference @ 0x1C0030650
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x1C002F3B4 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_MiniDumpInterfaceReference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 7);
}
