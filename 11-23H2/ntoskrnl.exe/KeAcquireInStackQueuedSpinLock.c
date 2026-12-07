/*
 * XREFs of KeAcquireInStackQueuedSpinLock
 * Callers:
 *     AlpcpFreeCompletionPacketLookaside
 *     AlpcpLookasidePacketCallbackRoutine
 *     AlpcpQueueIoCompletionPort
 *     AlpcpSignal
 *     CcAcquireByteRangeForWrite
 *     CcAddDirtyPagesToExternalCache
 *     CcAdjustWriteBehindThreadPoolIfNeeded
 *     CcAsyncCopyRead
 *     CcAsyncLazywriteWorker
 *     CcAsyncLazywriteWorkerMulti
 *     CcAsyncLazywriteWorkerThread
 *     CcCachemapUninitWorkerThread
 *     CcCanIWrite
 *     CcCanIWriteStreamEx
 *     CcChangeBackingFileObject
 *     CcCoalescingCallBackHelper
 *     CcCompleteAsyncLazywriteWorker
 *     CcCompleteAsyncLazywriteWorkerThread
 *     CcCompleteAsyncRead
 *     CcCompleteAsyncWriteBehind
 *     CcCreatePrivateVolumeCacheMap
 *     CcCrossPartitionDrainSectionDeletion
 *     CcDecrementVolumeUseCountWithDelete
 *     CcDeductDirtyPagesFromExternalCache
 *     CcDeferWrite
 *     CcDeleteBcbs
 *     CcDeleteMbcb
 *     CcDeletePartition
 *     CcDeletePrivateVolumeCacheMap
 *     CcDeleteSectionsForPartition
 *     CcDeleteSharedCacheMap
 *     CcExitPartition
 *     CcFindPrivateVolumeCacheMap
 *     CcFlushCacheOneRange
 *     CcFlushCachePostProcess
 *     CcFlushCachePostProcessOneRange
 *     CcForceWriteThrough
 *     CcForEachPrivateVolumeCacheMap
 *     CcGetDeviceGuidAsync
 *     CcGetDirtyPagesHelper
 *     CcGetFileObjectFromSectionPtrs
 *     CcGetFileObjectFromSectionPtrsRef
 *     CcGetFlushedValidData
 *     CcGetPartitionWithCreate
 *     CcInitializeCacheMapInternal
 *     CcInitializePrivateVolumeCacheMap
 *     CcInitializeVolumeCacheMap
 *     CcInsertPrivateVolumeCacheMap
 *     CcIsFileObjectDirectMapped
 *     CcIsThereDirtyDataEx
 *     CcIsThereDirtyDataHelper
 *     CcIsThereDirtyLoggedPages
 *     CcLazyWriteScan
 *     CcLazyWriteScanVolume
 *     CcLogExtraWBThreadAction
 *     CcMapAndCopyInToCache
 *     CcMapDataForOverwrite
 *     CcMdlWriteAbort
 *     CcMdlWriteComplete2
 *     CcNotifyOfMappedWrite
 *     CcNotifyOfMappedWriteComplete
 *     CcPerfLogLoggedStreamsStats
 *     CcPerformReadAhead
 *     CcPostPVCMForDeleteToPartition
 *     CcPostVolumeTelemetry
 *     CcPostWorkQueueAsyncLazywrite
 *     CcPostWorkQueueCachemapUninit
 *     CcPostWorkQueueRegular
 *     CcPostWorkQueueSpecial
 *     CcPrepareMdlWrite
 *     CcPurgeCacheSection
 *     CcQueueLazyWriteScanThread
 *     CcQueueLazyWriteScanThreadForVolume
 *     CcQuickLazyWriteScanForVolume
 *     CcReapPrivateVolumeCachemapWorkerThread
 *     CcRepostToSynchronousLazywriter
 *     CcScanLogHandleList
 *     CcScheduleReadAheadNuma
 *     CcSetAdditionalCacheAttributes
 *     CcSetAdditionalCacheAttributesEx
 *     CcSetDirtyInMask
 *     CcSetFileSizesEx
 *     CcSetLoggedDataThreshold
 *     CcSetLogHandleForFile
 *     CcSetLogHandleForFileEx
 *     CcSetParallelFlushFile
 *     CcUninitializeCacheMap
 *     CcUnmapInactiveViewsInternal
 *     CcUpdateSharedCacheMapFlag
 *     CcUpdateTimeOnLogHandles
 *     CcWaitForCurrentLazyWriterActivityOnNode
 *     CcWaitForUninitializeCacheMap
 *     CcWorkerThread
 *     CcWriteBehindPostProcess
 *     CcWriteBehindPreProcess
 *     CcZeroData
 *     DifKeAcquireInStackQueuedSpinLockWrapper
 *     ExAcquireSharedWaitForExclusive
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPool
 *     ExAllocateHeapSpecialPool
 *     ExDisableResourceBoostLite
 *     ExInitializePoolTracker
 *     ExInsertPoolTag
 *     ExpAllocateAsid
 *     ExpApplyPriorityBoost
 *     ExpConvertExclusiveToSharedLite
 *     ExpDeleteWorkerFactory
 *     ExpExpandResourceOwnerTable
 *     ExpFreeAsid
 *     ExpInsertPoolTrackerExpansion
 *     ExPoolQueryLimits
 *     ExpPlGrowTableIfNeeded
 *     ExpRemovePoolTrackerExpansion
 *     ExpResizeBigPageTable
 *     ExpShutdownWorkerFactory
 *     ExpSvmDereferenceAsid
 *     ExpSvmReferenceAsid
 *     ExpSvmServicePageFault
 *     ExpTrackTableInsertLimit
 *     ExpTryConvertSharedToExclusiveLite
 *     ExpTryToAcquireResourceExclusiveLite
 *     ExpWorkerFactoryCheckCreate
 *     ExpWorkerFactoryCreateThread
 *     ExpWorkerFactoryDeferredThreadCreation
 *     ExpWorkerFactoryManagerThread
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolV2
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolV3
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV2
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV3
 *     HalpDmaAllocateScatterPagesFromScatterPoolV2
 *     HalpDmaAllocateScatterPagesFromScatterPoolV3
 *     HalpDmaCommitContiguousMapBuffers
 *     HalpDmaCommitScatterMapBuffers
 *     HalpDmaDequeueAdapter
 *     HalpDmaFlushBufferWithEmergencyResources
 *     HalpDmaGetTranslationEntries
 *     HalpDmaQueueAdapter
 *     HalpDmaRemoveAdapterFromMasterQueue
 *     HalpDmaReturnToContiguousPool
 *     HalpDmaReturnToScatterPool
 *     HalpDmaSyncMapBuffersWithEmergencyResources
 *     HalpMapTransferV2
 *     HalReadDmaCounterV2
 *     IoCancelMiniCompletionPacket
 *     IoDiskIoAttributionQuery
 *     IopCloseWaitCompletionPacket
 *     IopDeleteIoCompletionInternal
 *     IoPerfInit
 *     IoPerfReset
 *     IopIrpExtensionControl
 *     IopRecordIoAttribution
 *     IopUpdateFunctionPointers
 *     KeAcquireInStackQueuedSpinLockForDpc
 *     KeInsertSchedulingGroup
 *     KeQuerySchedulingGroupHistory
 *     KeRemoveEntryDeviceQueue
 *     KeRemoveSchedulingGroup
 *     KeSetSchedulingGroupCpuRates
 *     KeSetSchedulingGroupWeights
 *     KeUpdateGroupSchedulingConstants
 *     KiAddProcessorToGroupSchedulingDatabase
 *     KiEnableGroupScheduling
 *     KiInSwapProcesses
 *     MiAddMdlTracker
 *     MiAddPartitionHugeRange
 *     MiAllocateCombineBlock
 *     MiAllowWorkingSetExpansion
 *     MiAttachSingleProcessThreadToSession
 *     MiAttachThreadDone
 *     MiCanBatchHardFaultPages
 *     MiChargeCommit
 *     MiCheckProcessorPteCache
 *     MiCheckSystemTrimEndCriteria
 *     MiCheckZeroFreeRebalance
 *     MiClearPteAccessed
 *     MiComputeAgeDistribution
 *     MiConsumeOverCommit
 *     MiCreateNewProcessTopLevelMappings
 *     MiDereferenceAnyActiveHugeContext
 *     MiDetachProcessFromSession
 *     MiDrainCrossPartitionUsage
 *     MiEmptyAccessLogs
 *     MiEmptyTargetedWorkingSet
 *     MiExpandPtes
 *     MiExpandSystemCache
 *     MiExtendDynamicBitMap
 *     MiFreeCombineBlock
 *     MiFreeCombinePool
 *     MiFreeMdlTracker
 *     MiFreeUltraMapping
 *     MiGetHugePageToZero
 *     MiGetNextSession
 *     MiGetNextSessionGlobal
 *     MiGetPoolPages
 *     MiGetPrivatePageCount
 *     MiGetUltraMapping
 *     MiGetUltraMdlContext
 *     MiHandleForceTrimWorkingSets
 *     MiHotRemoveHugeRange
 *     MiIncreaseCommitLimits
 *     MiInitializeBootProcess
 *     MiInitializeHugePfnDatabase
 *     MiInitializeNonPagedPoolThresholds
 *     MiInitializeSystemPageTable
 *     MiInsertNewCombineBlocks
 *     MiInsertNewProcess
 *     MiInsertPartitionPages
 *     MiInsertPteTracker
 *     MiLateInitializeSystemCache
 *     MiLockAndSelectSessionAttachProcess
 *     MiMakePartitionActive
 *     MiMakeSystemRangeAvailable
 *     MiMarkPxeAsShadowed
 *     MiMarkSessionDeletePending
 *     MiMarkSessionReferenceProcess
 *     MiMarkSystemVaAllocated
 *     MiObtainDynamicVa
 *     MiObtainSystemCacheView
 *     MiProbeUnlockPage
 *     MiProcessWorkingSets
 *     MiPulseCommitSignal
 *     MiPulseLowAvailableEvent
 *     MiQueueWorkingSetRequest
 *     MiRebalanceZeroFreeLists
 *     MiReclaimUnusedUltraMdlMaps
 *     MiReduceCommitLimits
 *     MiReleaseFaultPte
 *     MiRemoveLockedPageCharge
 *     MiRemovePteTracker
 *     MiReplenishCombineResources
 *     MiReplicatePteChange
 *     MiReserveFaultPte
 *     MiRetryNonPagedAllocation
 *     MiReturnCommit
 *     MiReturnPhysicalPoolPages
 *     MiSessionUnlinkProcess
 *     MiSetSlabAllocatorPolicy
 *     MiSharePages
 *     MiSignalNonPagedPoolWatchers
 *     MiSyncCommitSignals
 *     MiSyncSystemPdes
 *     MiTrimOrAgeWorkingSet
 *     MiTrimSharedPageFromViews
 *     MiUnlinkProcessFromSession
 *     MiUnlinkSessionList
 *     MiUnlinkSessionWorkingSet
 *     MiUnlinkWorkingSet
 *     MiUnlockNestedPageTableWritePte
 *     MiUpdateAvailableEvents
 *     MiUpdateLargePageBitMap
 *     MiWaitForAvailablePages
 *     MiWaitForFreePage
 *     MiWriteTopLevelPxe
 *     MiZeroAndReleasePages
 *     MiZeroPage
 *     MmAttachSession
 *     MmDetachSession
 *     MmGetSessionById
 *     MmGetSessionObjectById
 *     MmIsSessionInCurrentServerSilo
 *     MmOutSwapProcess
 *     MmQueryCommitReleaseState
 *     MmQuerySessionWorkingSetInformation
 *     MmReleaseCommitForMemResetPages
 *     MmResourcesAvailable
 *     MmSessionSetUnloadAddress
 *     MmSetAccessLogging
 *     MmSetMemoryPriorityProcess
 *     MmUpdateMdlTracker
 *     MmUpdateMdlTrackerForMdlSwitch
 *     NtCancelWaitCompletionPacket
 *     NtQueryInformationWorkerFactory
 *     NtSetInformationWorkerFactory
 *     NtShutdownWorkerFactory
 *     NtWorkerFactoryWorkerReady
 *     PnprMarkOrMirrorPages
 *     PoHandleIrp
 *     PopAcquireWakeSourceSpinLock
 *     PopAllocateIrp
 *     PopApplyLegacyPowerRequestFlags
 *     PopCompleteNotifyTransitionCommon
 *     PopDequeueQuerySetIrp
 *     PopDereferenceWakeInfos
 *     PopFreeIrp
 *     PopGetCurrentWakeInfos
 *     PopGetMostRecentWakeInfo
 *     PopIrpWatchdogBugcheck
 *     PopIrpWorker
 *     PopPowerRequestCallbackWorker
 *     PopPowerRequestHandleClose
 *     PopPowerRequestHandleRequestOverrideQueryResponse
 *     PopPowerRequestReferenceAcquire
 *     PopPowerRequestReferenceRelease
 *     PopPowerRequestRevokeRequests
 *     PopPowerRequestUnrevokeRequests
 *     PopQueueQuerySetIrp
 *     PopRecordPoIrpBlackboxInformation
 *     PopSleepDeviceList
 *     PopUpdateWakeSource
 *     PopWakeDeviceList
 *     SepAdtInitLsaDeadEventForNonPagedList
 *     SepQueueWorkItem
 *     SepRmCallLsa
 *     WmipCompleteGuidIrpWithError
 *     WmipReceiveNotifications
 *     WmipWriteWnodeToObject
 * Callees:
 *     KiAcquireQueuedSpinLockInstrumented
 *     KxWaitForLockOwnerShip
 */

void __stdcall KeAcquireInStackQueuedSpinLock(PKSPIN_LOCK SpinLock, PKLOCK_QUEUE_HANDLE LockHandle)
{
  unsigned __int8 CurrentIrql; // dl
  _QWORD *v4; // rdx
  _DWORD *SchedulerAssist; // r10
  __int64 v6; // r11

  LockHandle->LockQueue.Lock = SpinLock;
  LockHandle->LockQueue.Next = 0LL;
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
  LockHandle->OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)LockHandle, (volatile __int64 *)SpinLock);
  }
  else
  {
    v4 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)SpinLock, (__int64)LockHandle);
    if ( v4 )
    {
      KxWaitForLockOwnerShip((__int64)LockHandle, v4);
    }
  }
}
