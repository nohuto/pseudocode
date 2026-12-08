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

bool __fastcall KiIsThreadConstrainedBySchedulingGroup(struct _KTHREAD *a1)
{
  return a1->Priority < 16 && (*((_DWORD *)&a1->0 + 1) & 0x200) == 0;
}
