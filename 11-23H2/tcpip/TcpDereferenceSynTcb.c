/*
 * XREFs of TcpDereferenceSynTcb @ 0x1C008DDF8
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C003BF90 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSynTcbSend @ 0x1C008D644 (TcpSynTcbSend.c)
 *     TcpResumeConnectionOnListener @ 0x1C008D984 (TcpResumeConnectionOnListener.c)
 *     TcpCleanupTimerSynTcb @ 0x1C008DB3C (TcpCleanupTimerSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C008DBE4 (TcpSynTcbReceive.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C008E540 (TcpCompleteAcceptSynTcb.c)
 *     TcpEnumerateConnections @ 0x1C00973BC (TcpEnumerateConnections.c)
 *     TcpListenerReceive @ 0x1C00A4E40 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C00BD350 (TcpSetConnectionObject.c)
 *     TcpConnectionRundown @ 0x1C00CADA4 (TcpConnectionRundown.c)
 *     TcpCloseSynTcb @ 0x1C014F080 (TcpCloseSynTcb.c)
 * Callees:
 *     TcpCleanupSynTcb @ 0x1C008E304 (TcpCleanupSynTcb.c)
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
