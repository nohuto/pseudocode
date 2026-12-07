/*
 * XREFs of TcpInitializeTimerSynTcb
 * Callers:
 *     TcpCompleteAcceptSynTcb
 *     TcpInspectConnectionOnListener
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpInitializeTimerSynTcb(__int64 a1)
{
  *(_BYTE *)(a1 + 138) |= 2u;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  return RtlInitializeTimerWheelEntry(0LL, a1 + 184, 0LL, 0LL);
}
