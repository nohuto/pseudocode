/*
 * XREFs of USBPORTBUSIF_GetDeviceBusContext @ 0x1C002E210
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_BusContextEvent @ 0x1C002F3B4 (USBPORT_BusContextEvent.c)
 *     USBPORT_GetBusContext @ 0x1C002F8BC (USBPORT_GetBusContext.c)
 */

ULONG_PTR __fastcall USBPORTBUSIF_GetDeviceBusContext(ULONG_PTR a1, __int64 a2)
{
  ULONG_PTR v4; // rbx
  ULONG_PTR BugCheckParameter2; // [rsp+30h] [rbp+8h] BYREF

  BugCheckParameter2 = 0LL;
  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  USBPORT_GetBusContext(&BugCheckParameter2, *(_QWORD *)(a1 + 48), a2);
  v4 = BugCheckParameter2;
  if ( BugCheckParameter2 )
  {
    USBPORT_AssertSig(BugCheckParameter2, *(_DWORD *)BugCheckParameter2, 0x43737542u);
    USBPORT_BusContextEvent(v4);
  }
  return v4;
}
