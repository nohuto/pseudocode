/*
 * XREFs of TcpDereferenceTimeWaitTcb @ 0x1C00AC75C
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     TcpInsertTcb @ 0x1C002EA40 (TcpInsertTcb.c)
 *     TcpInsertSynTcb @ 0x1C008E79C (TcpInsertSynTcb.c)
 *     TcpEnumerateConnections @ 0x1C00973BC (TcpEnumerateConnections.c)
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C00BD350 (TcpSetConnectionObject.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00BDF70 (TcpTimeWaitTcbReceive.c)
 *     TcpTimeWaitTcbSend @ 0x1C00BE104 (TcpTimeWaitTcbSend.c)
 *     TcpConnectionRundown @ 0x1C00CADA4 (TcpConnectionRundown.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C014F3D8 (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpCleanupTimeWaitTcb @ 0x1C014F350 (TcpCleanupTimeWaitTcb.c)
 */

__int64 __fastcall TcpDereferenceTimeWaitTcb(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  if ( !*((_DWORD *)a1 + 16) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement(a1 + 16);
  if ( !v1 )
    TcpCleanupTimeWaitTcb((PVOID)a1);
  return v1;
}
