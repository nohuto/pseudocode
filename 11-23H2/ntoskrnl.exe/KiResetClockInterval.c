/*
 * XREFs of KiResetClockInterval
 * Callers:
 *     KiSetVirtualHeteroClockIntervalRequest
 * Callees:
 *     KiSetClockIntervalToMinimumRequested
 *     KiSetClockTimerKTimerDeadlines
 *     KiSetNextClockTickDueTime
 *     PoTraceSystemTimerResolutionKernel
 *     RtlRbRemoveNode
 */

__int64 __fastcall KiResetClockInterval(PRTL_BALANCED_NODE Node)
{
  int Right; // edx

  RtlRbRemoveNode(&KiClockIntervalRequests, Node);
  Right = (int)Node[1].Right;
  LOBYTE(Node[1].Children[0]) = 0;
  if ( Right )
  {
    PoTraceSystemTimerResolutionKernel(0, Right, 1);
  }
  if ( !KiClockTimerPerCpuTickScheduling )
  {
    return KiSetClockIntervalToMinimumRequested();
  }
  KiSetClockTimerKTimerDeadlines((__int64)KeGetCurrentPrcb(), 0);
  return KiSetNextClockTickDueTime(1);
}
