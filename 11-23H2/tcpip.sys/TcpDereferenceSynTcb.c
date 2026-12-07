/*
 * XREFs of TcpDereferenceSynTcb
 * Callers:
 *     TcpCleanupTimerSynTcb
 *     TcpCloseSynTcb
 *     TcpCompleteAcceptSynTcb
 *     TcpConnectionRundown
 *     TcpCreateAndAcceptTcb
 *     TcpEnumerateConnections
 *     TcpGetConnectionObject
 *     TcpListenerReceive
 *     TcpMatchReceive
 *     TcpProcessExpiredSynTcbTimers
 *     TcpResumeConnectionOnListener
 *     TcpSetConnectionObject
 *     TcpSynTcbReceive
 *     TcpSynTcbSend
 * Callees:
 *     TcpCleanupSynTcb
 */

__int64 __fastcall TcpDereferenceSynTcb(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  if ( !*((_DWORD *)a1 + 2) )
  {
    KeBugCheck(0x1Cu);
  }
  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 )
  {
    TcpCleanupSynTcb((PVOID)a1);
  }
  return v1;
}
