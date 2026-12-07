/*
 * XREFs of ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 * Callers:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExDeleteResourceLite
 *     ExInitializeResourceLite
 *     MiAddViewsForSection
 *     MiAgePte
 *     MiComputeAgingAmount
 *     MiEmptyDecayClusterTimers
 *     MiGetLargePage
 *     MiGetVadWakeList
 *     MiIdentifyPfn
 *     MiInsertLargePageInNodeList
 *     MiInsertPageInFreeOrZeroedList
 *     MiLockFreeLargePageLists
 *     MiLogPageAccess
 *     MiMakePageAvoidRead
 *     MiPfPutPagesInTransition
 *     MiReferenceControlAreaPfn
 *     MiUnlinkFreeOrZeroedPage
 *     MmDoesFileHaveUserWritableReferences
 *     PsImpersonateContainerOfThread
 *     RtlpHpAcquireQueuedLockExclusive
 *     RtlpHpSegPageRangeAllocate
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpVsSubsegmentCommitPages
 * Callees:
 *     ExpAcquireSpinLockExclusive
 *     PerfLogSpinLockAcquire
 */

char __fastcall ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(int *a1, unsigned __int8 a2)
{
  struct _KPRCB *CurrentPrcb; // rbx
  int v3; // ebp
  char v5; // di
  unsigned __int64 v6; // rax
  int InterruptCount; // esi
  int v8; // eax
  int v9; // r9d
  __int64 v10; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  v3 = 0;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
  {
    v5 = 1;
    v6 = __rdtsc();
    InterruptCount = CurrentPrcb->InterruptCount;
    v3 = v6;
  }
  else
  {
    v5 = 0;
    InterruptCount = 0;
  }
  ++CurrentPrcb->SynchCounters.SpinLockAcquireCount;
  v8 = ExpAcquireSpinLockExclusive(a1, a2);
  v9 = v8;
  if ( v8 )
  {
    ++CurrentPrcb->SynchCounters.SpinLockContentionCount;
    CurrentPrcb->SynchCounters.SpinLockSpinCount += v8;
  }
  if ( v5 )
  {
    v10 = __rdtsc();
    LOBYTE(v8) = PerfLogSpinLockAcquire((__int64)a1, v10, v10 - v3, v9, InterruptCount, 3);
  }
  return v8;
}
