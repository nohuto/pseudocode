/*
 * XREFs of ExAcquireSpinLockSharedAtDpcLevel
 * Callers:
 *     DbgEnumerateCallback
 *     DbgpRemoveDebugPrintCallback
 *     InsertEventEntryInLookUpTable
 *     KeQueryAffinityProcess
 *     KeQueryBasePriorityThread
 *     KeQueryCpuSetsProcess
 *     KeQueryPrimaryGroupAffinityProcess
 *     KeQueryPrimaryGroupProcess
 *     KeSetSelectedCpuSetsThread
 *     KeSetUserGroupAffinityThread
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbEntryRemoveFromTree
 *     KiActivateWaiterQueueWithNoLocks
 *     KiRundownMutants
 *     KiSelectCandidateProcessor
 *     KiSetLegacyAffinityThread
 *     MiAbortCombineScan
 *     MiCaptureWriteWatchDirtyBit
 *     MiCheckVirtualAddress
 *     MiCopyOnWrite
 *     MiCreateCombineAnchor
 *     MiEmptyDecayClusterTimers
 *     MiFreePageToSlabAllocator
 *     MiGetPageInHugePageBadStatus
 *     MiGetSharedProtosAtDpcLevel
 *     MiGetSlabStandbyListWorker
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiInsertSlabEntry
 *     MiLocatePageCollisionNodeByPfn
 *     MiLockIoPfnTree
 *     MiLockPagableImageSection
 *     MiLockPageListAndFirstPage
 *     MiLockPageListAndLastPage
 *     MiLockPageTableInternal
 *     MiLockVadTree
 *     MiMoveBackgroundZeroThreads
 *     MiPurgeSlabEntries
 *     MiReassessZeroThreads
 *     MiRemoveWsleList
 *     MiUnparkedCoreCount
 *     MiUpdateWorkingSetPrivateSize
 *     MiVadSupportsCombine
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmIsSessionExecutionValid
 *     MmLockLoadedModuleListShared
 *     RtlpAcquirePropStoreLockShared
 *     vDbgPrintExWithPrefixInternal
 *     ViAvlAcquireTableLockAtDpcLevelSafe
 *     ViDeadlockDetectionLock
 *     ViPtAcquireTreeLockAtDpcLevelSafe
 *     VmpInvalidateOutstandingFaults
 *     VmpProcessContextLockShared
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 */

void __stdcall ExAcquireSpinLockSharedAtDpcLevel(PEX_SPIN_LOCK SpinLock)
{
  __int64 v1; // rdx
  signed __int32 v2; // [rsp+38h] [rbp+10h]
  signed __int32 v3; // [rsp+38h] [rbp+10h]
  signed __int32 v4; // [rsp+40h] [rbp+18h]

  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    LOBYTE(v1) = -1;
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(SpinLock, v1);
  }
  else
  {
    _m_prefetchw(SpinLock);
    v2 = *SpinLock & 0x7FFFFFFF;
    v4 = _InterlockedCompareExchange(SpinLock, v2 + 1, v2);
    if ( v4 != v2 )
    {
      while ( v4 >= 0 )
      {
        v3 = v4;
        v4 = _InterlockedCompareExchange(SpinLock, v4 + 1, v4);
        if ( v4 == v3 )
        {
          return;
        }
      }
      ExpWaitForSpinLockSharedAndAcquire(SpinLock, 0xFFu);
    }
  }
}
