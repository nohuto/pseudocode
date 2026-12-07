/*
 * XREFs of ExAcquireSpinLockExclusive
 * Callers:
 *     ?SmCompressContextQueueEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU_SM_COMPRESS_ENTRY@1@@Z
 *     ?SmCompressContextUpdateMemoryCondition@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@W4_SMP_MEMORY_CONDITION@@K@Z
 *     ?SmCompressCtxBalancerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmCompressCtxCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@@Z
 *     ?SmCompressCtxProcessEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@PEAX2PEAU_SM_COMPRESS_ENTRY@1@@Z
 *     ?SmCompressCtxProcessReadyQueue@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@EK@Z
 *     ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     EtwpRegisterPartitionPages
 *     EtwpUnregisterPartitionPages
 *     ExCompareExchangeCallBack
 *     ExGetBigPoolInfo
 *     ExpAddResourceToSystemResourceList
 *     ExpDeleteResource
 *     FlushLookUpTableBucket
 *     HalpBuddyAllocatorAllocateLogicalAddress
 *     HalpNumaAddRangeProximity
 *     HalpUpdateCoolingPacket
 *     IopMcAddMdlPagesToTable
 *     IopMcRemoveMdlPagesFromTable
 *     IoSetDiskIoAttributionOnProcess
 *     IoStartDiskIoAttributionForContext
 *     IoStopDiskIoAttributionForContext
 *     MiAbsorbPossibleEngineChanges
 *     MiActivateCombineBlock
 *     MiAddPrivateFixupEntryForSystemImage
 *     MiAddViewsForSection
 *     MiAdjustModifiedPageLoad
 *     MiAllocateAcceleratorDescriptor
 *     MiAllocateHardwareDescriptor
 *     MiAllocateLargeProcessPagesFromCache
 *     MiAppendSubsectionChain
 *     MiApplyCommitDelay
 *     MiAsyncSlabReplenish
 *     MiAttemptPageFileReduction
 *     MiAttemptPageFileReductionApc
 *     MiBadPageSignaler
 *     MiBeginHoldingDirtyFaults
 *     MiBeginProcessClean
 *     MiBuildForkPte
 *     MiCanFileBeTruncatedInternal
 *     MiChangingSubsectionProtos
 *     MiCheckAndUpdateIoAttribution
 *     MiCheckAndUpdatePagingFileMinimum
 *     MiCheckControlArea
 *     MiCheckFreeModifiedReservations
 *     MiCheckHoldFaultForHotPatch
 *     MiCheckLostBadPageNode
 *     MiCheckPageFileMapping
 *     MiCheckPurgeAndUpMapCount
 *     MiCleanSection
 *     MiCleanWorkingSet
 *     MiClearCommitReleaseState
 *     MiClearPartitionPageBitMap
 *     MiCloneCaptureVadCommit
 *     MiCloneVads
 *     MiCombiningInProgress
 *     MiComputeCacheAttributeSpeeds
 *     MiComputeFlushRange
 *     MiComputeNodeMemory
 *     MiContractPagingFiles
 *     MiCountSystemImageCommitment
 *     MiCreateCloneChain
 *     MiCreateForkWsles
 *     MiCreateInitialSystemWsles
 *     MiCreateKernelStackNode
 *     MiCreateProcessLargePageCacheAnchor
 *     MiCreatePrototypePtes
 *     MiDecrementLargeSubsections
 *     MiDecrementModifiedWriteCount
 *     MiDecrementSubsection
 *     MiDeleteAcceleratorDescriptor
 *     MiDeleteBootRange
 *     MiDeleteCachedSegment
 *     MiDeleteCachedSubsection
 *     MiDeleteCloneZombies
 *     MiDeleteControlArea
 *     MiDeleteControlAreaList
 *     MiDeleteEmptySubsections
 *     MiDeleteExtentPfns
 *     MiDeleteHardwareAccelerators
 *     MiDeleteKernelStackNode
 *     MiDeletePagablePteRange
 *     MiDeletePartitionResources
 *     MiDeletePendingBadPageNodesAwaitingDeleteList
 *     MiDeleteProcessLargePageCache
 *     MiDeleteProcessShadow
 *     MiDeleteRotateAndStopFaults
 *     MiDeleteSegmentPages
 *     MiDeleteSessionAddressSpace
 *     MiDeleteStaleCacheMaps
 *     MiDeleteSubsectionPages
 *     MiDereferenceControlArea
 *     MiDereferenceControlAreaBySection
 *     MiDereferenceControlAreaPfnList
 *     MiDereferenceIoPages
 *     MiDereferencePageRunsEx
 *     MiDerefPageFileSpaceBitmaps
 *     MiDoneWithThisPageGetAnother
 *     MiDrainControlAreaWrites
 *     MiDrainCrossPartitionUsage
 *     MiDrainEngineDescriptors
 *     MiDuplicateCloneLeaf
 *     MiEnableImageDirectMap
 *     MiEngineHasDescriptors
 *     MiEnumeratePartitionBadPages
 *     MiExtendPagingFileMaximum
 *     MiFindFreePageFileSpace
 *     MiFinishHoldingDirtyFaults
 *     MiFinishPageFileExtension
 *     MiFlowThroughInsertNode
 *     MiFlushAcquire
 *     MiFlushControlArea
 *     MiFlushRelease
 *     MiFlushSectionInternal
 *     MiFreeCombineBlock
 *     MiFreeHardwareDescriptor
 *     MiFreeLargeProcessPagesToCache
 *     MiFreePrivateFixupEntryForSystemImage
 *     MiFreeSlabEntries
 *     MiFreeUnusedPfnPagesDpc
 *     MiGatherMappedPages
 *     MiGatherPagefilePages
 *     MiGetCrossPartitionCharges
 *     MiGetDanglingExtent
 *     MiGetHugeBadRangeFromNode
 *     MiGetHugeRangeFromNode
 *     MiGetNodeHugeRangeCounts
 *     MiGetPerfectColorHeadPage
 *     MiHandleForkTransitionPte
 *     MiImageCantMove
 *     MiImageUnused
 *     MiIncrementLargeSubsections
 *     MiInitializeDynamicPfns
 *     MiInitializeWorkingSetManagerParameters
 *     MiInsertInSystemSpace
 *     MiInsertLargePageInNodeList
 *     MiInsertMappingNode
 *     MiInsertNewZeroThread
 *     MiInsertPageFileMemoryExtents
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPartitionPages
 *     MiInsertSlabEntry
 *     MiInsertSubsectionNode
 *     MiInsertVad
 *     MiInsertVadEvent
 *     MiIssuePageExtendRequest
 *     MiLateWritePageHash
 *     MiLocateOldestSecure
 *     MiLockControlAreaSectionExtend
 *     MiLockDownWorkingSet
 *     MiLockFreeLargePageLists
 *     MiLockSectionControlArea
 *     MiLockStealUserVm
 *     MiLockVadTree
 *     MiLockWorkingSetForLargeMapping
 *     MiMakeSecureExclusive
 *     MiMakeSystemAddressValid
 *     MiMakeUnusedSegmentDeleteOnClose
 *     MiManagePartitionCharges
 *     MiManageUltraSpacePageTable
 *     MiMapMdlCommon
 *     MiMapPageFileHash
 *     MiMapWithLargePages
 *     MiMergeCopyExtents
 *     MiMirrorNodeLargePages
 *     MiOutlawInswaps
 *     MiOutSwapWorkingSet
 *     MiPageFileNoFreeSpace
 *     MiPartitionDeleteMemoryNode
 *     MiPerformMemoryChange
 *     MiPerformVadSplitting
 *     MiPrepareSegmentForDeletion
 *     MiPreserveBootDecisions
 *     MiProcessDeleteOnClose
 *     MiProcessDereferenceList
 *     MiProcessingPageExtendComplete
 *     MiProcessWorkingSets
 *     MiProtectPageListLocks
 *     MiPruneProcessLargePageCaches
 *     MiPurgeBadFileOnlyPages
 *     MiPurgeLargeZeroNodePages
 *     MiPurgeSubsection
 *     MiQueueControlAreaDelete
 *     MiQueueExtentPfnDeletion
 *     MiQueuePageFileExtension
 *     MiReAcquireOutSwappedProcessCommit
 *     MiReadyToZeroNextLargePage
 *     MiReassessZeroThreads
 *     MiReferenceActiveSubsection
 *     MiReferenceControlArea
 *     MiReferenceMappedControlArea
 *     MiReferencePageRuns
 *     MiRefillPurgedExtents
 *     MiRefPageFileSpaceBitmaps
 *     MiReleaseCommitForResetPages
 *     MiReleaseControlAreaCharges
 *     MiReleaseFaultCharges
 *     MiReleaseImageSection
 *     MiReleaseOutSwappedProcessCommit
 *     MiReleasePageFileInfo
 *     MiRelockFaultState
 *     MiRemoveFromSystemSpace
 *     MiRemoveMappedPtes
 *     MiRemoveMappingNode
 *     MiRemoveSecureEntry
 *     MiRemoveSystemCacheReferences
 *     MiRemoveVadEvent
 *     MiRemoveViewsFromSectionWithPfn
 *     MiReplaceSystemProtoPtesNode
 *     MiReplenishSlabAllocatorWorker
 *     MiReplenishUltraPageTables
 *     MiRetainSubsection
 *     MiReturnCrossPartitionCharges
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiReturnPartitionPagesToParent
 *     MiRotateComplete
 *     MiScheduleZeroPageThreads
 *     MiSectionCreated
 *     MiSelectBestZeroingProcessor
 *     MiSendParkedCoreUpdateToAllChildPartitions
 *     MiSessionInsertImage
 *     MiSessionRemoveImage
 *     MiSetControlAreaSystemVa
 *     MiSetDeleteOnClose
 *     MiSetHugeRangePartitionId
 *     MiSetSubsectionBase
 *     MiSetTrimWhileAgingState
 *     MiSetZeroPageThreadPriority
 *     MiSignalZeroingPassComplete
 *     MiStealPage
 *     MiStoreCheckCompleteWriteBatch
 *     MiStoreDeletePartition
 *     MiStoreEvictThread
 *     MiStoreSetPageFileRunEvicted
 *     MiStoreUpdateMemoryConditions
 *     MiStoreWriteModifiedPages
 *     MiStrongCodeImage
 *     MiSubsectionNeedsExtents
 *     MiSubsectionProtosCreated
 *     MiSynchronizeSystemVa
 *     MiTransferPartitionPageRun
 *     MiTrimSection
 *     MiUnlinkSubsectionWaitBlock
 *     MiUnlockControlAreaSectionExtend
 *     MiUnlockFlushMdl
 *     MiUnmapMdlCommon
 *     MiUnmapViewSubsections
 *     MiUpControlAreaRefs
 *     MiUpdateActiveSubsection
 *     MiUpdateControlAreaCommitCount
 *     MiUpdateLastSubsectionSize
 *     MiUpdatePageFileList
 *     MiUpdatePagingFileMinimum
 *     MiUpdatePartitionMemory
 *     MiUpdatePerSessionProto
 *     MiUpdateSystemProtoPtesTree
 *     MiWaitForInPageComplete
 *     MiWaitForRotateToComplete
 *     MiWakeAllZeroConductors
 *     MiWakeBadPageSignalThread
 *     MiWakePageZeroing
 *     MiWalkPageTablesRecursively
 *     MiWriteComplete
 *     MiWritePageFileHash
 *     MiZeroBootCalibratorStarted
 *     MiZeroEngineSetOptimalCount
 *     MiZeroLocalPages
 *     MiZeroNodeExiting
 *     MiZeroNodePages
 *     MiZeroPageCalibrate
 *     MiZeroPageFile
 *     MiZeroSectionObjectPointer
 *     MmAdjustWorkingSetSizeEx
 *     MmEnableProcessSvm
 *     MmEnforceWorkingSetLimit
 *     MmFlushImageSection
 *     MmGetControlAreaPartition
 *     MmInSwapWorkingSet
 *     MmManageFaultRange
 *     MmManagePartitionSetMemoryThresholds
 *     MmOutSwapWorkingSet
 *     MmPurgeSection
 *     MmQueryProcessWorkingSetSwapPages
 *     MmReleaseCommitForMemResetPages
 *     MmSetCommitReleaseEligibility
 *     MmStealTopLevelPage
 *     MmStoreFlushOutstandingEvictions
 *     MmUpdateSlabRangeType
 *     NtWaitForWorkViaWorkerFactory
 *     PfSnGetFileInformation
 *     PfSnNameQueryWorker
 *     PfSnNameRemove
 *     PoFxAddComponentRelation
 *     PoFxAddDeviceRelation
 *     PoFxIdleDevice
 *     PoFxRegisterDripsWatchdogCallback
 *     PoFxRemoveComponentRelation
 *     PoFxRemoveDeviceRelation
 *     PoFxStartDevicePowerManagement
 *     PopFxActivateDevice
 *     PopFxAllocatePowerIrp
 *     PopFxArmResidentTimer
 *     PopFxAssignDeviceToDevNode
 *     PopFxHandleReportDevicePoweredOn
 *     PopFxIncrementDeviceSleepCount
 *     PopFxIsDevicePotentialDripsConstraint
 *     PopFxReleasePowerIrp
 *     PopPepArmIdleTimer
 *     PopPepIdleTimeoutRoutine
 *     PopPepInitializeVetoMasks
 *     PopPepLockActivityLink
 *     PopPepUpdateDripsDeviceVetoMask
 *     PopPepWaitForDeviceRelease
 *     PopSystemIrpCompletion
 *     PsIoRateControlOverQuotaNotify
 *     PspAddPartitionToGlobalList
 *     PspIumFreePartitionPages
 *     PspJobIoRateQueryHistory
 *     PspJobIoRateVolumeEntryInsert
 *     PspJobIoRateVolumeEntryRemove
 *     PspJobIoRateVolumeEntryRemoveAll
 *     PspRemovePartitionFromGlobalList
 *     PspRevertContainerImpersonation
 *     RtlpCSparseBitmapLock
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpAcquireReleaseLockExclusive
 *     RtlpHpVsChunkSplit
 *     SepCleanupMarkedForDeletionEntries
 *     SepExpandSingletonArrays
 *     SepInitSingletonEntry
 *     SepSetSingletonEntry
 *     SmFpPreAllocate
 *     SmpFpAllocateResource
 *     SmpFpReleaseResource
 *     ViIrpDatabaseAcquireLockExclusive
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

KIRQL __stdcall ExAcquireSpinLockExclusive(PEX_SPIN_LOCK SpinLock)
{
  unsigned __int8 CurrentIrql; // si
  unsigned int v3; // edi
  _DWORD *SchedulerAssist; // r9
  __int64 v6; // rdx

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v6) = 4;
    }
    else
    {
      v6 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v6;
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(SpinLock, CurrentIrql);
  }
  else
  {
    v3 = 0;
    if ( _interlockedbittestandset(SpinLock, 0x1Fu) )
    {
      v3 = ExpWaitForSpinLockExclusiveAndAcquire(SpinLock, CurrentIrql);
    }
    while ( (*SpinLock & 0xBFFFFFFF) != 0x80000000 )
    {
      if ( (*SpinLock & 0x40000000) == 0 )
      {
        _InterlockedOr(SpinLock, 0x40000000u);
      }
      if ( (++v3 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v3);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  return CurrentIrql;
}
