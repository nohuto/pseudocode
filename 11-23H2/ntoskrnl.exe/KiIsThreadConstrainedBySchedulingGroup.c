/*
 * XREFs of KiIsThreadConstrainedBySchedulingGroup
 * Callers:
 *     KiBeginThreadAccountingPeriod
 *     KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry
 *     KiDeferredReadySingleThread
 *     KiEvaluateGroupSchedulingPreemption
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiIsThreadRankNonZero
 *     KiQueueReadyThread
 *     KiSearchForNewThreadOnProcessor
 *     KiStartReadyQueueEnumeratorForRescheduleContext
 * Callees:
 *     <none>
 */

bool __fastcall KiIsThreadConstrainedBySchedulingGroup(__int64 a1)
{
  return *(char *)(a1 + 195) < 16 && (*(_DWORD *)(a1 + 120) & 0x200) == 0;
}
