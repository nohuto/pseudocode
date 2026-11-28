/*
 * XREFs of TcpInitializeTimerSynTcb @ 0x1C009A550
 * Callers:
 *     TcpCompleteAcceptSynTcb @ 0x1C008E540 (TcpCompleteAcceptSynTcb.c)
 *     TcpInspectConnectionOnListener @ 0x1C009A1C4 (TcpInspectConnectionOnListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpInitializeTimerSynTcb(__int64 a1)
{
  *(_BYTE *)(a1 + 138) |= 2u;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  return RtlInitializeTimerWheelEntry(0LL, a1 + 184, 0LL, 0LL);
}
