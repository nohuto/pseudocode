/*
 * XREFs of TcpDereferenceTimeWaitTcb @ 0x1C00ABEDC
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     TcpInsertTcb @ 0x1C002EA00 (TcpInsertTcb.c)
 *     TcpInsertSynTcb @ 0x1C008E01C (TcpInsertSynTcb.c)
 *     TcpEnumerateConnections @ 0x1C0096C3C (TcpEnumerateConnections.c)
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C00BCA20 (TcpSetConnectionObject.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00BD640 (TcpTimeWaitTcbReceive.c)
 *     TcpTimeWaitTcbSend @ 0x1C00BD7D4 (TcpTimeWaitTcbSend.c)
 *     TcpConnectionRundown @ 0x1C00CA474 (TcpConnectionRundown.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C014ECF8 (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpCleanupTimeWaitTcb @ 0x1C014EC70 (TcpCleanupTimeWaitTcb.c)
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
