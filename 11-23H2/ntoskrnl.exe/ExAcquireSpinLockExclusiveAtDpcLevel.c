/*
 * XREFs of ExAcquireSpinLockExclusiveAtDpcLevel
 * Callers:
 *     DbgpInsertDebugPrintCallback
 *     DbgpRemoveDebugPrintCallback
 *     KeAdjustTimerDelayProcess
 *     KeForceResumeProcess
 *     KeFreezeProcess
 *     KeRecomputeCpuSetAffinityProcess
 *     KeSetAffinityProcess
 *     KeSetCpuSetsProcess
 *     KeSetDisableQuantumProcess
 *     KeSetExecuteOptions
 *     KeSetPriorityAndQuantumProcess
 *     KeSetProcessPpmPolicy
 *     KeSetProcessSchedulingGroup
 *     KeSetQuantumProcess
 *     KeSetUserAffinityThread
 *     KeStartThread
 *     KeTerminateThread
 *     KeThawMultiProcess
 *     KeTransitionProcessorParkState
 *     KeUpdateSoftParkRankList
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbEntryRemoveFromTree
 *     KiAcquireReleaseObjectRundownLockExclusive
 *     KiAttemptToUnparkIdleSoftParkedProcessorOnSchedule
 *     KiSearchForNewThread
 *     KiSoftParkElectionDpcRoutine
 *     KiUpdateProcessConcurrencyCount
 *     MiAcquirePageListLock
 *     MiAddPartitionHugeRange
 *     MiAddPendingBadPageNode
 *     MiAllocateEnclavePages
 *     MiBadPageInserted
 *     MiBeginPageAccessor
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiCheckForControlAreaDeletion
 *     MiClearFilePointer
 *     MiCoalesceFreePages
 *     MiComputeDataFlushRange
 *     MiCopyDataPageToImagePage
 *     MiCopyFileOnlyGlobalSubsectionPage
 *     MiCopyWorkingSetFields
 *     MiCreateDecayPfn
 *     MiCreateProcessLargePageCacheAnchor
 *     MiDecayNodeNowEmpty
 *     MiDecommitHardwareEnclavePages
 *     MiDeleteBatch
 *     MiDeleteClusterSection
 *     MiDeletePagablePteRange
 *     MiDemoteLocalLargePage
 *     MiDemoteSlabEntry
 *     MiDereferenceControlAreaPfnList
 *     MiDereferenceIoPages
 *     MiDrainCrossPartitionUsage
 *     MiDrainOldAccessBuffers
 *     MiDrainSystemAccessLog
 *     MiEmptyDecayClusterTimers
 *     MiFaultGetFileExtents
 *     MiFlushSectionInternal
 *     MiFreeListPageContentsChanged
 *     MiFreeModifiedReservations
 *     MiFreezeIoPfnNode
 *     MiGatherMappedPages
 *     MiGetPartitionNodeInformation
 *     MiHotRemoveHugeRange
 *     MiHugeRangeFreeToZero
 *     MiIncrementAweMapCount
 *     MiInsertDecayClusterTimer
 *     MiInsertHugeRangeInList
 *     MiInsertLargePageChain
 *     MiInsertLargePageInNodeList
 *     MiInsertPageInList
 *     MiInsertPagesInList
 *     MiInsertUnusedSegment
 *     MiInsertUnusedSubsection
 *     MiLargePageFreeToZero
 *     MiLargePagePromote
 *     MiLockAllMemoryLists
 *     MiLockIoPfnTree
 *     MiLockMemoryLists
 *     MiLockPageListAndFirstPage
 *     MiLockPageListAndLastPage
 *     MiLockPageTableInternal
 *     MiLockStandbyOldestPage
 *     MiLockVadTree
 *     MiMakeEntireHugePfnGood
 *     MiMarkFileOnlyPfnGood
 *     MiMarkHugePfnBad
 *     MiMarkHugePfnGood
 *     MiMarkHugeRangeIoPfnDeleted
 *     MiMirrorGatherBrownPages
 *     MiMoveBackgroundZeroThreads
 *     MiMoveBadHugeRangeCrossPartition
 *     MiMoveBadPageCrossPartition
 *     MiNoPagesLastChance
 *     MiOutPageSingleKernelStack
 *     MiPreUnlockWorkingSetShared
 *     MiPreventControlAreaDeletion
 *     MiPruneProcessLargePageCaches
 *     MiPurgeBadFileOnlyPages
 *     MiPurgeSubsection
 *     MiQueueExtentPfnDeletion
 *     MiRebuildLargePages
 *     MiReferenceIoPages
 *     MiReferencePageRuns
 *     MiReleasePageFileInfo
 *     MiRemoveDecayClusterTimer
 *     MiRemoveFaultNode
 *     MiRemovePendingBadPageNode
 *     MiRemoveUnusedSegment
 *     MiRemoveUnusedSubsection
 *     MiReplaceTransitionPage
 *     MiRepurposeDecayNode
 *     MiSectionCreated
 *     MiSetHugeRangePartitionId
 *     MiSetPfnRemovalRequested
 *     MiSetVaAgeList
 *     MiSetVadFlags
 *     MiSignalLargePageRebuild
 *     MiSwapNumaStandbyPage
 *     MiSynchronizeFastPageInsert
 *     MiTryUnlinkNodeLargePages
 *     MiUpdatePageFileBlockOwner
 *     MiWaitForPageWriteCompletion
 *     MiWakeWaitersForAweCacheAttributeChange
 *     MiWalkPageTables
 *     MiWalkPageTablesRecursively
 *     MiZeroLocalPages
 *     MiZeroPage
 *     MiZeroSectionObjectPointer
 *     MmAdjustWorkingSetSizeEx
 *     MmLockLoadedModuleListExclusive
 *     MmQuerySystemWorkingSetInformation
 *     MmReportParkedProcessors
 *     MmUnmapViewInSystemCache
 *     PopPepLockActivityLink
 *     PopPepWork
 *     PspIumReplenishPartitionPages
 *     RtlpAcquirePropStoreLockExclusive
 *     ViAvlAcquireTableLockAtDpcLevelSafe
 *     ViDeadlockDetectionLock
 *     ViPtAcquireTreeLockAtDpcLevelSafe
 *     VmpFaultEntryInsert
 *     VmpFaultEntryRemove
 *     VmpProcessContextLockExclusive
 *     VslIumEfiRuntimeService
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

void __stdcall ExAcquireSpinLockExclusiveAtDpcLevel(PEX_SPIN_LOCK SpinLock)
{
  unsigned int v2; // edi

  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(SpinLock, 0xFFu);
  }
  else
  {
    v2 = 0;
    if ( _interlockedbittestandset(SpinLock, 0x1Fu) )
    {
      v2 = ExpWaitForSpinLockExclusiveAndAcquire(SpinLock, 0xFFu);
    }
    while ( (*SpinLock & 0xBFFFFFFF) != 0x80000000 )
    {
      if ( (*SpinLock & 0x40000000) == 0 )
      {
        _InterlockedOr(SpinLock, 0x40000000u);
      }
      if ( (++v2 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v2);
      }
      else
      {
        _mm_pause();
      }
    }
  }
}
