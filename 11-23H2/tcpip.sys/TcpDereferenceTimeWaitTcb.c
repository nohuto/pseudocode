/*
 * XREFs of TcpDereferenceTimeWaitTcb
 * Callers:
 *     TcpCleanupTimerTimeWaitTcb
 *     TcpConnectionRundown
 *     TcpEnumerateConnections
 *     TcpGetConnectionObject
 *     TcpInsertSynTcb
 *     TcpInsertTcb
 *     TcpMatchReceive
 *     TcpSetConnectionObject
 *     TcpTimeWaitTcbReceive
 *     TcpTimeWaitTcbSend
 * Callees:
 *     TcpCleanupTimeWaitTcb
 */

__int64 __fastcall TcpDereferenceTimeWaitTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 64) )
  {
    KeBugCheck(0x1Cu);
  }
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 64));
  if ( !v1 )
  {
    TcpCleanupTimeWaitTcb(a1);
  }
  return v1;
}
