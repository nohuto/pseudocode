/*
 * XREFs of USBPORT_MiniDumpInterfaceDereference @ 0x1C0030630
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_BusContextEvent @ 0x1C002F3B4 (USBPORT_BusContextEvent.c)
 */

void __fastcall USBPORT_MiniDumpInterfaceDereference(ULONG_PTR a1)
{
  USBPORT_BusContextEvent(a1, 8);
}
