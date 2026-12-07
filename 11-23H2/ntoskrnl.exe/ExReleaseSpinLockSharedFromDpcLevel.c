/*
 * XREFs of ExReleaseSpinLockSharedFromDpcLevel
 * Callers:
 *     CcMapAndCopyInToCache
 *     DbgEnumerateCallback
 *     DbgpRemoveDebugPrintCallback
 *     ExpAddTagForBigPages
 *     ExpCheckForResource
 *     ExProtectPoolEx
 *     ExpStampBigPoolEntry
 *     ExQuerySystemLockInformation
 *     ExReferenceCallBackBlock
 *     ExRemovePoolTag
 *     HalpBuddyAllocatorAllocateLogicalAddress
 *     HalpQueryNumaRangeTableInformation
 *     InsertEventEntryInLookUpTable
 *     IoPageReadEx
 *     IopFindDiskIoAttribution
 *     IopMcFindNextTableEntryForUnlock
 *     IopReferenceIoAttributionFromProcess
 *     IoSetDiskIoAttributionFromThread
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
 *     MiAbsorbPossibleEngineChanges
 *     MiCaptureWriteWatchDirtyBit
 *     MiCheckProtoAccess
 *     MiCheckSlabPage
 *     MiCompleteProtoPteFault
 *     MiCopyOnWrite
 *     MiCreateCombineAnchor
 *     MiDecommitHardwareEnclavePages
 *     MiEmptyDecayClusterTimers
 *     MiEmptyPageAccessLog
 *     MiEnumerateQuarantinedBadHugeRangePages
 *     MiFindFreePageFileSpace
 *     MiFindLastSubsection
 *     MiFindPageFileMemoryExtent
 *     MiFreePageToSlabAllocator
 *     MiFreezeIoPfnNode
 *     MiGenerateAccessViolation
 *     MiGetChannelInformation
 *     MiGetListOfPendingBadPages
 *     MiGetPageInHugePageBadStatus
 *     MiGetPartitionNodeInformation
 *     MiGetPrototypePteBoundaries
 *     MiGetPrototypePteRanges
 *     MiGetSharedProtosAtDpcLevel
 *     MiGetSlabStandbyListWorker
 *     MiInitializeCachedExtentWalker
 *     MiInPagePageTable
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiInsertSlabEntry
 *     MiKernelStackVaToStackNode
 *     MiLocatePageCollisionNodeByPfn
 *     MiLocateSubsectionNode
 *     MiLockPageListAndFirstPage
 *     MiLockPageListAndLastPage
 *     MiMoveBackgroundZeroThreads
 *     MiObtainPagefileHashes
 *     MiObtainParkedCoreMasks
 *     MiPageFileLargestBitmapsRun
 *     MiPurgeSlabEntries
 *     MiReassessZeroThreads
 *     MiReferenceControlAreaFileWithTag
 *     MiReferenceInPageFile
 *     MiReferenceIoPages
 *     MiReferencePfBackedSection
 *     MiReleasePartitionHugeIoSpace
 *     MiRemoveWsleList
 *     MiReservePageFileSpace
 *     MiResolveDemandZeroFault
 *     MiStartingOffsetNeedLock
 *     MiStealPage
 *     MiSystemFault
 *     MiSystemImageHasPrivateFixups
 *     MiTransientCombineAddress
 *     MiTransientPageListWriter
 *     MiTrimSection
 *     MiUnfreezeIoPfnNode
 *     MiUnlockIoPfnTree
 *     MiUnlockPageTableInternal
 *     MiUnlockVadTree
 *     MiUnparkedCoreCount
 *     MiUpdateWorkingSetPrivateSize
 *     MiVadSupportsCombine
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmIsFileObjectAPagingFile
 *     MmIsSessionExecutionValid
 *     MmMapLockedPagesWithReservedMapping
 *     MmReadProcessPageTables
 *     MmUnlockLoadedModuleListShared
 *     MmUnmapReservedMapping
 *     PfSnGetFileInformation
 *     PopFxLockDevice
 *     PopPepGetComponentVetoMasks
 *     PopPepGetDevicePlatformStateDependents
 *     PopPepGetDeviceVetoMasks
 *     PopPepGetMinimumDevicePowerState
 *     PopPepLockActivityLink
 *     PopPepPlatformStateRegistered
 *     PopPepRegisterComponentPerfStates
 *     PopPepReleaseActivityLink
 *     PsGetJobLastThrottledIoTime
 *     PsGetNextPartitionUnsafe
 *     PsGetWorkOnBehalfThread
 *     PspJobIoRateVolumeEntryReference
 *     RtlpCSparseBitmapUnlock
 *     RtlpHpLargeAllocSetExtraPresent
 *     RtlpHpLargeAllocSize
 *     RtlpHpLfhContextCompact
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSlotAllocate
 *     RtlpHpLfhSubsegmentCreate
 *     RtlpHpLfhSubsegmentDecommitPages
 *     RtlpHpVaMgrCtxAlloc
 *     RtlQueryPointerMapping
 *     RtlQueryPropertyStore
 *     SepGetSingletonEntryFromIndexNumber
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepValidateAndCopyGlobalEntry
 *     vDbgPrintExWithPrefixInternal
 *     ViAvlReleaseTableLockFromDpcLevel
 *     ViDeadlockDetectionUnlock
 *     ViIrpDatabaseReleaseLockShared
 *     ViPtReleaseTreeLockFromDpcLevel
 *     VmColdPagesHint
 *     VmpAccessFaultBatch
 *     VmpInvalidateOutstandingFaults
 *     VmpPrefetchVirtualAddresses
 *     VmpQueryAccessedState
 *     VmpSplitMemoryRange
 * Callees:
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 */

void __stdcall ExReleaseSpinLockSharedFromDpcLevel(PEX_SPIN_LOCK SpinLock)
{
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented(SpinLock, retaddr);
  }
  else
  {
    _InterlockedAnd(SpinLock, 0xBFFFFFFF);
    _InterlockedDecrement(SpinLock);
  }
}
