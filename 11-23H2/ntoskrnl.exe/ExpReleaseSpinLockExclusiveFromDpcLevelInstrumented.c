/*
 * XREFs of ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 * Callers:
 *     ExDeleteResourceLite
 *     ExInitializeResourceLite
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiAddViewsForSection
 *     MiAgePte
 *     MiCheckControlArea
 *     MiComputeAgingAmount
 *     MiDereferenceControlAreaPfnList
 *     MiEmptyDecayClusterTimers
 *     MiGetLargePage
 *     MiIdentifyPfn
 *     MiInsertLargePageInNodeList
 *     MiInsertPageInFreeOrZeroedList
 *     MiLogPageAccess
 *     MiMakePageAvoidRead
 *     MiPfPutPagesInTransition
 *     MiReferenceControlAreaPfn
 *     MiReleaseLargePageAllocationLocks
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlockWorkingSetExclusive
 *     MmDoesFileHaveUserWritableReferences
 *     NtWaitForWorkViaWorkerFactory
 *     PsImpersonateContainerOfThread
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpSegPageRangeAllocate
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsSubsegmentCommitPages
 * Callees:
 *     PerfLogSpinLockRelease
 */

__int64 __fastcall ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(_DWORD *a1, __int64 a2)
{
  *a1 = 0;
  return PerfLogSpinLockRelease((__int64)a1, a2, __rdtsc(), a2);
}
