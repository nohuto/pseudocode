/*
 * XREFs of TcpDereferenceSynTcb @ 0x1C008D678
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C003BF50 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSynTcbSend @ 0x1C008CEC4 (TcpSynTcbSend.c)
 *     TcpResumeConnectionOnListener @ 0x1C008D204 (TcpResumeConnectionOnListener.c)
 *     TcpCleanupTimerSynTcb @ 0x1C008D3BC (TcpCleanupTimerSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C008D464 (TcpSynTcbReceive.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C008DDC0 (TcpCompleteAcceptSynTcb.c)
 *     TcpEnumerateConnections @ 0x1C0096C3C (TcpEnumerateConnections.c)
 *     TcpListenerReceive @ 0x1C00A46C0 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C00BCA20 (TcpSetConnectionObject.c)
 *     TcpConnectionRundown @ 0x1C00CA474 (TcpConnectionRundown.c)
 *     TcpCloseSynTcb @ 0x1C014E9A0 (TcpCloseSynTcb.c)
 * Callees:
 *     TcpCleanupSynTcb @ 0x1C008DB84 (TcpCleanupSynTcb.c)
 */

__int64 __fastcall TcpDereferenceSynTcb(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  if ( !*((_DWORD *)a1 + 2) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 )
    TcpCleanupSynTcb((PVOID)a1);
  return v1;
}
