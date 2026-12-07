/*
 * XREFs of KeWaitForSingleObject
 * Callers:
 *     ?Control@NT_DISK@@UEAAJKPEAXK0K@Z
 *     ?SmCompressCtxBalancerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmCompressCtxCreateThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@K@Z
 *     ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmFeAddInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@KKPEAU_SM_WORK_ITEM@1@PEAU_SM_IO_CONTEXT@1@K@Z
 *     ?SmPerformStoreMaintenance@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_ST_MAINTENANCE_TYPE@@@Z
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStoreContentsRundown@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@@Z
 *     ?SmStWorkerThreadStartThread@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAXP6AX1@ZPEAPEAU_ETHREAD@@@Z
 *     AlpcpSignalAndWait
 *     AlpcpWaitForPortReferences
 *     AlpcpWaitForSingleObject
 *     AnFwFadeCompletion
 *     ArbArbiterHandler
 *     ArbBuildAssignmentOrdering
 *     CancelTimerCallbacksAndDeleteTimer
 *     CcCanIWrite
 *     CcDeletePartition
 *     CcDeleteSectionsForPartition
 *     CcInitializeCacheMapInternal
 *     CcQueueLazyWriteScanThread
 *     CcSetValidData
 *     CcUnmapVacbArray
 *     CcWaitForCurrentLazyWriterActivityOnNode
 *     CcWaitForUninitializeCacheMap
 *     CcWriteBehind
 *     CcWriteBehindAsync
 *     CmCompleteRegistryInitialization
 *     CmFcpManagerPublishFeatureUsageDataBuffers
 *     CmLoadAppKey
 *     CmpDoFileRead
 *     CmpDummyThreadRoutine
 *     CmpFileFlushAndPurge
 *     CmpFinishSystemHivesLoad
 *     CmpGetVolumeClusterSize
 *     CmpLazyWriteWorker
 *     CmpLoadHiveThread
 *     CmpLockRegistryFreezeAware
 *     CmpParseKey
 *     CmpWaitOnHiveWriteQueue
 *     CmSiWaitForSingleEvent
 *     DbgkpLkmdLaunchSnapApc
 *     DbgkpQueueMessage
 *     DbgkpSendErrorMessage
 *     DifKeWaitForSingleObjectWrapper
 *     EmPowerPagingEnabled
 *     EtwDereferenceSpinLockCounters
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpAcquireLoggerContextByLoggerName
 *     EtwpCovSampCaptureContextStop
 *     EtwpCovSampCaptureFlush
 *     EtwpCrimsonProvEnableCallback
 *     EtwpDisableTraceProviders
 *     EtwpEnableDisableUMGL
 *     EtwpEnableMetaProviderGuid
 *     EtwpFixBootLoggers
 *     EtwpGetPmcProfileSource
 *     EtwpKsrCallback
 *     EtwpLogger
 *     EtwpSampledProfileRunDown
 *     EtwpSetPmcProfileSource
 *     EtwpStartLogger
 *     EtwpStartLoggerThread
 *     EtwpStartTrace
 *     EtwpStopTrace
 *     EtwpSynchronizeWithLogger
 *     EtwpTraceThreadRundownWithStack
 *     EtwpUpdateDisallowedGuids
 *     EtwpUpdateGlobalGroupMasks
 *     EtwpUpdatePerProcessTracing
 *     EtwReferenceSpinLockCounters
 *     EtwSetPerformanceTraceInformation
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfWaitForRundownProtectionRelease
 *     ExpAcquireFastMutexContended
 *     ExpUnblockPushLock
 *     ExpWaitForBootDevices
 *     ExpWaitForFastResource2
 *     ExpWaitForResource
 *     ExpWorkQueueDestroy
 *     ExRegisterBootDevice
 *     ExSwapinWorkerThreads
 *     ExTimedWaitForUnblockPushLock
 *     ExUnregisterCallback
 *     ExWaitForRundownProtectionReleaseCacheAware
 *     FsFilterAllocateCompletionStack
 *     FsRtlBalanceReads
 *     FsRtlCancellableWaitForMultipleObjects
 *     FsRtlDeregisterUncProvider
 *     FsRtlGetDirectImageOriginalBase
 *     FsRtlGetFileSize
 *     FsRtlGetVirtualDiskNestingLevel
 *     FsRtlIssueDeviceIoControl
 *     FsRtlIssueFileNotificationFsctl
 *     FsRtlKernelFsControlFile
 *     FsRtlpPostStackOverflow
 *     FsRtlpRegisterUncProvider
 *     FsRtlpWaitForIoAtEof
 *     FsRtlpWaitOnIrp
 *     FsRtlQueryCachedVdl
 *     FsRtlQueryInformationFile
 *     FsRtlQueryKernelEaFile
 *     FsRtlSetFileSize
 *     FsRtlSetKernelEaFile
 *     FsRtlWaitForSmssEvent
 *     HalGetAdapterV2
 *     HalGetAdapterV3
 *     HalpAcquireSecondaryIcEntryExclusive
 *     HalpCallWakeAlarmDriver
 *     HalpDynamicDeviceInterfaceNotification
 *     HalpGetDynamicDevicePointer
 *     HalpPutAcpiHacksInRegistry
 *     HalpQueryAcpiRealTimeClock
 *     HalpQueryAcpiWakeAlarmSystemPowerState
 *     HalpQueryPccInterface
 *     HalpSetAcpiRealTimeClock
 *     IoCancelFileOpen
 *     IoDisconnectInterrupt
 *     IopAcquireReleaseConnectLockInternal
 *     IopAcquireReleaseDispatcherLock
 *     IopAllocateBackpocketIrp
 *     IopAllocateBootResources
 *     IopAllocateReserveIrp
 *     IopCancelAlertedRequest
 *     IopCancelIrpsInThreadList
 *     IopCloseFile
 *     IopCompleteUnloadOrDelete
 *     IopCreateArcName
 *     IopCreateArcNamesCd
 *     IopDeleteFile
 *     IopDestroyActiveConnectBlock
 *     IopFilterResourceRequirementsCall
 *     IopFreeBandwidthContract
 *     IopGetBootDiskInformation
 *     IopGetFileInformation
 *     IopGetSetObjectId
 *     IopGetSetSecurityObject
 *     IopGetVolumeId
 *     IopHardErrorThread
 *     IopInsertLegacyBusDeviceNode
 *     IopInvalidateVolumesForDevice
 *     IopIoRingWaitForCompletionEvent
 *     IopIssueSystemEnvironmentRequest
 *     IopLegacyResourceAllocation
 *     IopLoadDriverImage
 *     IopLoadFileSystemDriver
 *     IopMcWaitAndCleanupBufferEntry
 *     IopMountVolume
 *     IopParseDevice
 *     IopQueryXxxInformation
 *     IopSendMessageToTrackService
 *     IopSetRemoteLink
 *     IopShutdownBaseFileSystems
 *     IopStoreBootDriveLetter
 *     IopSynchronousApiServiceTail
 *     IopSynchronousCall
 *     IopUncacheInterfaceInformation
 *     IopUnloadDriver
 *     IopWaitForLockAlertable
 *     IopWaitForSynchronousIoEvent
 *     IopWarmEjectDevice
 *     IoRegisterFsRegistrationChangeMountAware
 *     IoReleaseRemoveLockAndWaitEx
 *     IoReplacePartitionUnit
 *     IoReportTargetDeviceChange
 *     IoSetInformation
 *     IoShutdownSystem
 *     IoSynchronousCallDriver
 *     IoVerifyVolume
 *     IoVolumeDeviceNameToGuidPath
 *     IoVolumeDeviceToDosName
 *     IoVolumeDeviceToGuidPath
 *     IovpUnloadDriver
 *     IoWMIAllocateInstanceIds
 *     IoWMIRegistrationControl
 *     IoWMISetNotificationCallback
 *     IoWriteCapturedPristineTriageDumpToDedicatedDumpFile
 *     KeAbCrossThreadDelete
 *     KeSwapProcessOrStack
 *     KeWaitForMultipleObjects
 *     KiAcquireSecondaryPassiveConnectLock
 *     KiExpandKernelStackAndCalloutOnStackSegment
 *     KiInvokeInterruptServiceRoutine
 *     KiSchedulerApc
 *     KiSignalWaitDisconnectLock
 *     KiStallBugcheckThread
 *     KiSynchronizePassiveInterruptExecution
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpGetFromMUIMemCache
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrUnloadAlternateResourceModuleEx
 *     MiApplyCommitDelay
 *     MiAsyncSlabReplenish
 *     MiCheckHoldFaultForHotPatch
 *     MiContractWsSwapPageFileWorker
 *     MiDrainCrossPartitionUsage
 *     MiFlushSectionInternal
 *     MiHotAddBootDeferredDescriptorsDiscardable
 *     MiInjectThreadForHotPatch
 *     MiInsertPageFileInList
 *     MiInSwapStore
 *     MiIssuePageExtendRequest
 *     MiMakeOutswappedPageResident
 *     MiModifiedPageWriter
 *     MiPfCompleteCoalescedIo
 *     MiQueueSyncModifiedWriterApc
 *     MiQueueWorkingSetRequest
 *     MiReadImageHeaders
 *     MiReadyToZeroNextLargePage
 *     MiRetryNonPagedAllocation
 *     MiStoreDeletePartition
 *     MiStoreEvictThread
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiWaitForAvailablePages
 *     MiWaitForCollidedFaultComplete
 *     MiWaitForFreePage
 *     MiWaitForInPageComplete
 *     MiZeroAllPageFiles
 *     MiZeroNodeExiting
 *     MiZeroPageFileFirstPage
 *     MiZeroPageWrite
 *     MmCleanProcessAddressSpace
 *     MmDuplicateMemory
 *     MmReleaseCommitForMemResetPages
 *     MmStoreFlushOutstandingEvictions
 *     NtGetMUIRegistryInfo
 *     NtInitiatePowerAction
 *     NtMapCMFModule
 *     NtNotifyChangeMultipleKeys
 *     NtNotifyChangeSession
 *     NtQueryInformationFile
 *     NtReleaseKeyedEvent
 *     NtSetInformationFile
 *     NtSignalAndWaitForSingleObject
 *     NtStartProfile
 *     NtStopProfile
 *     NtWaitForDebugEvent
 *     NtWaitForKeyedEvent
 *     ObWaitForSingleObject
 *     PdcAcquireRwLockExclusive2
 *     PdcWaitForEvent
 *     PfpScenCtxPrefetchWait
 *     PfTCleanup
 *     Phase1InitializationDiscard
 *     PiControlGetSetDeviceStatus
 *     PiDrvDbLoadNode
 *     PiIrpQueryRemoveDevice
 *     PiPagePathSetState
 *     PipSendGuestAssignedNotification
 *     PiQueueDeviceRequest
 *     PnpAllocateResources
 *     PnpDeviceCompletionQueueGetCompletedRequest
 *     PnpDeviceCompletionQueueRemoveCompletedRequest
 *     PnpDeviceEventWorker
 *     PnpLockDeviceActionQueue
 *     PnpLockMountableDevice
 *     PnpProcessRebalance
 *     PnpQueryInterface
 *     PnpQueueQueryAndRemoveEvent
 *     PnpReallocateResources
 *     PnpReplacePartitionUnit
 *     PnpRequestHwProfileChangeNotification
 *     PnprInitiateReplaceOperation
 *     PnprQuiesce
 *     PnprQuiesceWorker
 *     PnpSerializeBoot
 *     PnpShutdownDevices
 *     PnpStartDeviceNode
 *     PnpSynchronizeDeviceEventQueue
 *     PnpWaitForEmptyDeviceActionQueue
 *     PnpWaitForEmptyDeviceEventQueue
 *     PopAcquireTransitionLock
 *     PopBatteryRemove
 *     PopBatteryWorker
 *     PopBsdFlush
 *     PopBuildDeviceNotifyList
 *     PopCheckPowerSourceAfterRtcWakeCancel
 *     PopClearHiberFileSignature
 *     PopCreateHiberFile
 *     PopDeactiveThermalRequest
 *     PopDirectedDripsWorkerRoutine
 *     PopDisableCoolingExtension
 *     PopEndMirroring
 *     PopExecuteOnTargetProcessors
 *     PopFanRemove
 *     PopFlushVolumes
 *     PopFxActivateComponent
 *     PopFxActivateDevice
 *     PopFxIssueComponentPerfStateChanges
 *     PopFxNotifySxTransitionState
 *     PopFxProcessWorkPool
 *     PopFxUnregisterDevice
 *     PopFxUnregisterDeviceOrWait
 *     PopGetWakeSource
 *     PopGracefulShutdown
 *     PopHaltDeviceIdle
 *     PopIdleWakeNotifyModernStandbyExitWorker
 *     PopIgnoreBatteryStatusChange
 *     PopInitSystemSleeperThread
 *     PopIrpWorker
 *     PopIrpWorkerControl
 *     PopPepUnregisterDevice
 *     PopPepUpdateConstraints
 *     PopPolicyDeviceHandleWakeAlarmNotification
 *     PopPowerAggregatorNotifySuspendResume
 *     PopPowerAggregatorSystemTransitionExitStateHandler
 *     PopPowerRequestNotifyTtmSessionUninitialized
 *     PopReadPagesFromHiberFile
 *     PopResizeHiberFile
 *     PopRunMaximumIrpWorkers
 *     PopSanityCheckHiberFile
 *     PopSetSystemAwayMode
 *     PopSetWatchdog
 *     PopSleepDeviceList
 *     PopThermalZoneRemove
 *     PopTransitionSystemPowerStateEx
 *     PopTransitionToSleep
 *     PopWakeDeviceList
 *     PoUnregisterPowerSettingCallback
 *     PpmAcquireLock
 *     PpmCheckPeriodicStart
 *     PpmTryAcquireLock
 *     PpProfileBeginHardwareProfileTransition
 *     PsCallEnclave
 *     PspExitThread
 *     PspGetContextThreadInternal
 *     PspIumFreePartitionState
 *     PspQueueDeferredWorkAndWait
 *     PspSetContextThreadInternal
 *     PspShutdownCsrProcess
 *     PspTeardownPartition
 *     PspUserThreadStartup
 *     PspWaitForUsermodeExit
 *     PsSetVmProcessorHostProcess
 *     PsTerminateVsmEnclave
 *     PsWaitForAllProcesses
 *     RawPerformDevIoCtrl
 *     RawQueryFileSystemInformation
 *     RawQueryFsSizeInfo
 *     RtlDecompressBufferLZNT1
 *     RtlDecompressFragmentLZNT1
 *     RtlpRtlpCtWaitForWnfQuiescentWorker
 *     SbpAddTransportToInstance
 *     SbpStartLanman
 *     SbpWaitForVmbus
 *     SepRmCommandServerThread
 *     SmKmIsVolumeIoPossible
 *     SmKmSendDeviceControl
 *     SmKmSendUsageNotification
 *     SmKmStoreDeleteWhenEmpty
 *     SmKmStoreFileCreate
 *     SmKmStoreFileDelete
 *     SmKmStoreFileGetExtents
 *     SmKmStoreFileWriteHeader
 *     SmKmStoreHelperCleanup
 *     SmKmStoreHelperWaitForCommand
 *     SmKmStoreHelperWorker
 *     SmpFpWaitForResource
 *     SmProcessResizeRequest
 *     SmProcessStatsRequest
 *     SmStoreCompressionStop
 *     SmStorePhysicalRequestIssue
 *     SmTerminateStoreProcess
 *     SmWaitForSyncIo
 *     SPCallServerHandleWaitForDisplayWindow
 *     SshSessionManagerFlushBuffers
 *     sub_14066E250
 *     sub_140696B70
 *     sub_140A4EBD8
 *     sub_140A4FC5C
 *     VfDriverLock
 *     VfIrpSendSynchronousIrp
 *     VhdiMountVhdFile
 *     VhdiVerifyBootDisk
 *     ViFilterDispatchPnp
 *     ViPendingCompleteAfterWait
 *     ViPendingWorkerThread
 *     ViPoolDelayFreeTrimThreadRoutine
 *     VrpWaitForDiffHiveEntryTransitionOwnerToLeave
 *     VslpEnterIumSecureMode
 *     WdtpCancelTimer
 *     WheaAttemptClearPoison
 *     WheaAttemptPhysicalPageOffline
 *     WheaLogInternalEvent
 *     WheapAddErrorSource
 *     WheapProcessWaitingETWEvents
 *     WheapProcessWorkQueueItem
 *     WmipAddDataSource
 *     WmipAddMofResource
 *     WmipAllocRegEntry
 *     WmipBuildTraceDeviceList
 *     WmipDeleteMethod
 *     WmipDereferenceEvent
 *     WmipDeregisterDevice
 *     WmipDeregisterRegEntry
 *     WmipDetermineInstanceBaseIndex
 *     WmipDisableCollectionForRemovedGuid
 *     WmipDisableCollectOrEvent
 *     WmipDSCleanup
 *     WmipEnableCollectionForNewGuid
 *     WmipEnableCollectOrEvent
 *     WmipEnumerateGuids
 *     WmipEnumerateMofResources
 *     WmipFindGEByGuid
 *     WmipFindISinGEbyName
 *     WmipFindMRByNames
 *     WmipFindRegEntryByDevice
 *     WmipFindRegEntryByProviderId
 *     WmipForwardWmiIrp
 *     WmipGetGuidObjectInstanceInfo
 *     WmipGetSysIds
 *     WmipIncludeStaticNames
 *     WmipIsQuerySetGuid
 *     WmipLegacyEtwCallback
 *     WmipLegacyEtwWorker
 *     WmipOpenBlock
 *     WmipPrepareForWnodeAD
 *     WmipPrepareWnodeSI
 *     WmipProcessEvent
 *     WmipProcessLegacyEtwRegister
 *     WmipProcessSynchronousEtw
 *     WmipQueryGuidInfo
 *     WmipQueueRegWork
 *     WmipReceiveNotifications
 *     WmipRegisterDevice
 *     WmipRegistrationWorker
 *     WmipSendEnableDisableRequest
 *     WmipSendWmiIrpToTraceDeviceList
 *     WmipSetTraceNotify
 *     WmipUnreferenceEntry
 *     WmipUpdateDataSource
 *     WmipUpdateDeviceStackSize
 *     WmipWaitForCollectionEnabled
 *     WmiQueryTraceProviderCount
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAdjustRescheduleContextEntryForThreadRemoval
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCommitRescheduleContext
 *     KiCommitThreadWait
 *     KiCompleteRescheduleContext
 *     KiDeliverApc
 *     KiFastExitThreadWait
 *     KiFindRescheduleContextEntryForPrcb
 *     KiFlushSoftwareInterruptBatch
 *     KiProcessDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     memset
 *     RtlRaiseStatus
 */

NTSTATUS __stdcall KeWaitForSingleObject(
        PVOID Object,
        KWAIT_REASON WaitReason,
        KPROCESSOR_MODE WaitMode,
        BOOLEAN Alertable,
        PLARGE_INTEGER Timeout)
{
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int8 CurrentIrql; // dl
  unsigned __int8 *p_WaitIrql; // r13
  unsigned __int8 v8; // r14
  BOOLEAN v9; // di
  KPROCESSOR_MODE v10; // r12
  char v11; // r12
  bool v12; // zf
  ULONG_PTR v13; // rdi
  volatile __int64 WaitStatus; // rsi
  unsigned __int8 v15; // al
  __int64 *v16; // r11
  unsigned int v17; // r14d
  struct _KPRCB *v18; // r15
  int v19; // edx
  __int64 v20; // r9
  int v21; // r10d
  unsigned __int64 v22; // rax
  __int64 **v23; // rcx
  __int64 *v24; // r15
  unsigned __int8 v25; // dl
  int v26; // eax
  unsigned __int64 v27; // rdi
  _KWAIT_STATUS_REGISTER v28; // al
  _DWORD *SchedulerAssist; // r9
  __int64 v31; // r11
  __int64 ThreadTimerDelay; // rdx
  unsigned __int64 v33; // rcx
  int v34; // eax
  int v35; // eax
  volatile unsigned __int8 DpcRoutineActive; // cl
  volatile signed __int32 v37; // eax
  char v38; // al
  __int64 *p_AbWaitObject; // r9
  struct _LIST_ENTRY *Blink; // rdx
  struct _LIST_ENTRY *v41; // rcx
  __int64 v42; // rcx
  _KWAIT_STATUS_REGISTER v43; // al
  _DWORD *v44; // r10
  __int64 v45; // r8
  unsigned __int8 v46; // dl
  struct _KPRCB *v47; // rcx
  unsigned __int8 v48; // cl
  unsigned __int8 v49; // al
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *v51; // rdx
  _DWORD *v52; // r9
  __int64 v53; // rdx
  __int64 v54; // rax
  ULONG_PTR v55; // rax
  __int64 v56; // rax
  char v57; // bl
  __int64 *v58; // rax
  __int64 v59; // rdx
  __int64 *v60; // r11
  char v61; // r10
  __int64 v62; // rdx
  unsigned int v63; // r10d
  __int64 *v64; // rcx
  char v65; // bl
  __int64 *RescheduleContextEntryForPrcb; // rax
  __int64 v67; // rdx
  __int64 *v68; // r11
  char v69; // r10
  __int64 v70; // rdx
  unsigned int v71; // r10d
  __int64 *v72; // rcx
  unsigned __int8 v73; // al
  struct _KPRCB *v74; // rcx
  _DWORD *v75; // rdx
  unsigned __int8 v76; // cl
  struct _KPRCB *v77; // r9
  _DWORD *v78; // r8
  int v79; // eax
  signed __int32 v80[8]; // [rsp+0h] [rbp-100h] BYREF
  KPROCESSOR_MODE v81; // [rsp+30h] [rbp-D0h]
  bool v82; // [rsp+31h] [rbp-CFh]
  unsigned __int8 v83; // [rsp+32h] [rbp-CEh]
  BOOLEAN v84; // [rsp+33h] [rbp-CDh]
  int v85; // [rsp+34h] [rbp-CCh]
  LONGLONG QuadPart; // [rsp+38h] [rbp-C8h]
  __int64 v87; // [rsp+40h] [rbp-C0h]
  int v88; // [rsp+48h] [rbp-B8h] BYREF
  KWAIT_REASON v89; // [rsp+4Ch] [rbp-B4h]
  int v90; // [rsp+50h] [rbp-B0h] BYREF
  int v91; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v92; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v93; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v94; // [rsp+68h] [rbp-98h] BYREF
  __int64 v95; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v96[2]; // [rsp+78h] [rbp-88h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+88h] [rbp-78h]
  __int128 v98; // [rsp+90h] [rbp-70h]
  __int64 v99; // [rsp+A0h] [rbp-60h]
  _DWORD v100[84]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v101[84]; // [rsp+200h] [rbp+100h] BYREF

  CurrentThread = KeGetCurrentThread();
  BugCheckParameter2 = (ULONG_PTR)Object;
  v84 = Alertable;
  v81 = WaitMode;
  v89 = WaitReason;
  v96[0] = 0LL;
  QuadPart = 0LL;
  v82 = 0;
  v87 = 0LL;
  v83 = _bittestandreset((signed __int32 *)&CurrentThread->116, 2u);
  if ( v83 )
  {
    p_WaitIrql = &CurrentThread->WaitIrql;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v31) = 4;
      }
      else
      {
        v31 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v31;
    }
    p_WaitIrql = &CurrentThread->WaitIrql;
    CurrentThread->WaitIrql = CurrentIrql;
  }
  if ( Timeout )
  {
    if ( Timeout->HighPart >= 0 )
    {
      QuadPart = Timeout->QuadPart;
      v85 = 1;
    }
    else
    {
      p_WaitIrql = &CurrentThread->WaitIrql;
      v85 = 2;
      QuadPart = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
               - SharedUserData.InterruptTimeBias
               - (Timeout->QuadPart
                + CurrentThread->RelativeTimerBias);
    }
  }
  else
  {
    v85 = 0;
  }
  while ( 1 )
  {
    v8 = *p_WaitIrql;
    v9 = v84;
    v10 = v81;
    while ( 1 )
    {
      CurrentThread->MiscFlags &= ~0x10u;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = v10;
      if ( v9 )
      {
        CurrentThread->MiscFlags |= 0x10u;
      }
      v88 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v88);
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( !CurrentThread->ApcState.KernelApcPending || v8 || CurrentThread->SpecialApcDisable )
      {
        break;
      }
      CurrentThread->ThreadLock = 0LL;
      if ( (_DWORD)KiIrqlFlags )
      {
        v49 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v49 - 2) <= 0xDu )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v51 = CurrentPrcb->SchedulerAssist;
          v12 = (v51[5] & 0xFFFF0003) == 0;
          v51[5] &= 0xFFFF0003;
          if ( v12 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(1uLL);
      KiDeliverApc(0LL, 0LL, 0LL);
      v48 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v48 <= 0xFu )
      {
        v52 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v48 == 2 )
        {
          LODWORD(v53) = 4;
        }
        else
        {
          v53 = (-1LL << (v48 + 1)) & 4;
        }
        v52[5] |= v53;
      }
      *p_WaitIrql = 0;
    }
    v11 = v83;
    v12 = v9 == 0;
    v13 = BugCheckParameter2;
    if ( v12 )
    {
      if ( (CurrentThread->ApcState.UserApcPendingAll & 2) != 0 && v81 )
      {
        LODWORD(WaitStatus) = 192;
LABEL_99:
        CurrentThread->ThreadLock = 0LL;
        v46 = v8;
        v47 = KeGetCurrentPrcb();
LABEL_100:
        KiCheckForThreadDispatch((__int64)v47, v46);
        return WaitStatus;
      }
    }
    else
    {
      if ( CurrentThread->Alerted[v81] )
      {
        CurrentThread->Alerted[v81] = 0;
        LODWORD(WaitStatus) = 257;
      }
      else if ( !v81
             || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink == &CurrentThread->ApcStateFill[16] )
      {
        if ( CurrentThread->Alerted[0] )
        {
          CurrentThread->Alerted[0] = 0;
          LODWORD(WaitStatus) = 257;
        }
        else
        {
          LODWORD(WaitStatus) = 0;
        }
      }
      else
      {
        CurrentThread->ApcState.UserApcPendingAll |= 2u;
        LODWORD(WaitStatus) = 192;
      }
      if ( (_DWORD)WaitStatus )
      {
        goto LABEL_99;
      }
    }
    v15 = v89;
    v16 = (__int64 *)&CurrentThread->320;
    CurrentThread->WaitBlockFill6[68] = 5;
    LODWORD(WaitStatus) = 0;
    CurrentThread->WaitReason = v15;
    v17 = 0;
    CurrentThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    CurrentThread->ThreadLock = 0LL;
    v18 = KeGetCurrentPrcb();
    CurrentThread->WaitBlock[0].WaitType = 1;
    CurrentThread->WaitBlockFill4[17] = 4;
    CurrentThread->WaitBlock[0].WaitKey = 0;
    CurrentThread->WaitBlock[0].Object = (PVOID)v13;
    if ( _interlockedbittestandset((volatile signed __int32 *)v13, 7u) )
    {
      do
      {
        if ( (++v17 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v17);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (*(_DWORD *)v13 & 0x80u) != 0 || _interlockedbittestandset((volatile signed __int32 *)v13, 7u) );
      v16 = (__int64 *)&CurrentThread->320;
    }
    v19 = *(_DWORD *)(v13 + 4);
    if ( (*(_BYTE *)v13 & 0x7F) == 2 )
    {
      break;
    }
    if ( v19 > 0 )
    {
      if ( (*(_BYTE *)v13 & 7) == 1 )
      {
        v26 = 0;
      }
      else
      {
        if ( (*(_BYTE *)v13 & 0x7F) != 5 )
        {
          goto LABEL_36;
        }
        v26 = v19 - 1;
      }
      *(_DWORD *)(v13 + 4) = v26;
      goto LABEL_36;
    }
LABEL_23:
    v20 = QuadPart;
    v21 = v85;
    v22 = QuadPart;
    if ( v85 == 2 )
    {
      ThreadTimerDelay = CurrentThread->ThreadTimerDelay;
      v33 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - CurrentThread->RelativeTimerBias
          - SharedUserData.InterruptTimeBias;
      v22 = QuadPart;
      if ( CurrentThread->WaitMode
        && !CurrentThread->WaitBlock[3].SpareLong
        && !*p_WaitIrql
        && !CurrentThread->ApcState.InProgressFlags
        && (_DWORD)ThreadTimerDelay )
      {
        v22 = QuadPart + ThreadTimerDelay;
      }
    }
    else
    {
      if ( !v85 )
      {
        goto LABEL_25;
      }
      if ( !QuadPart )
      {
LABEL_55:
        LODWORD(WaitStatus) = 258;
        goto LABEL_36;
      }
      v33 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( v33 > v22 )
    {
      goto LABEL_55;
    }
LABEL_25:
    v23 = *(__int64 ***)(v13 + 16);
    if ( *v23 != (__int64 *)(v13 + 8) )
    {
      goto LABEL_156;
    }
    *v16 = v13 + 8;
    v16[1] = (__int64)v23;
    *v23 = v16;
    *(_QWORD *)(v13 + 16) = v16;
    _InterlockedAnd((volatile signed __int32 *)v13, 0xFFFFFF7F);
    v12 = !v82;
    CurrentThread->WaitBlockCount = 1;
    if ( v12 )
    {
      v24 = (__int64 *)v87;
    }
    else
    {
      v54 = KeAbPreAcquire(v13, 0LL);
      v20 = QuadPart;
      v16 = (__int64 *)&CurrentThread->320;
      v21 = v85;
      v24 = (__int64 *)v54;
      v87 = v54;
    }
    if ( v24 )
    {
      KeAbPreWait(v24);
      LODWORD(WaitStatus) = (unsigned int)KiCommitThreadWait(
                                            (ULONG_PTR)CurrentThread,
                                            (__int64 *)&CurrentThread->320,
                                            v85,
                                            QuadPart,
                                            v96);
      if ( (WaitStatus & 0xFFFFFF7F) != 0 )
      {
        v55 = KeAbPreAcquire(v13, (__int64)v24);
        KeAbPostReleaseEx(v13, v55);
        v87 = 0LL;
      }
      else
      {
        v87 = KeAbPreAcquire(v13, (__int64)v24);
        *(_BYTE *)(v87 + 18) = 1;
      }
    }
    else
    {
      LODWORD(WaitStatus) = (unsigned int)KiCommitThreadWait((ULONG_PTR)CurrentThread, v16, v21, v20, v96);
    }
    CurrentThread->AbWaitObject = 0LL;
    if ( (_DWORD)WaitStatus != 256 )
    {
      return WaitStatus;
    }
    v83 = 0;
    v25 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v25 <= 0xFu )
    {
      v44 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v25 == 2 )
      {
        LODWORD(v45) = 4;
      }
      else
      {
        v45 = (-1LL << (v25 + 1)) & 4;
      }
      v44[5] |= v45;
    }
    *p_WaitIrql = v25;
  }
  v82 = (*(_BYTE *)(v13 + 48) & 2) != 0;
  if ( v19 <= 0 && (CurrentThread != *(struct _KTHREAD **)(v13 + 40) || *(_BYTE *)(v13 + 2) != v18->DpcRoutineActive) )
  {
    goto LABEL_23;
  }
  v34 = *(_DWORD *)(v13 + 4);
  if ( v34 == 0x80000000 )
  {
    _InterlockedAnd((volatile signed __int32 *)v13, 0xFFFFFF7F);
    KiFastExitThreadWait(v18, (__int64)CurrentThread, v11);
    RtlRaiseStatus(STATUS_MUTANT_LIMIT_EXCEEDED);
  }
  v35 = v34 - 1;
  *(_DWORD *)(v13 + 4) = v35;
  if ( v35 )
  {
LABEL_36:
    _InterlockedAnd((volatile signed __int32 *)v13, 0xFFFFFF7F);
    CurrentThread->WaitBlockFill6[68] = 2;
    _InterlockedOr(v80, 0);
    if ( CurrentThread->ThreadLock )
    {
      v91 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v91);
        }
        while ( CurrentThread->ThreadLock );
      }
      CurrentThread->ThreadLock = 0LL;
    }
    v27 = *p_WaitIrql;
    v28.Flags = (unsigned __int8)CurrentThread->WaitRegister;
    v94 = 0LL;
    if ( (v28.Flags & 0x38) != 0 )
    {
      if ( (v28.Flags & 0x18) != 0 )
      {
        if ( (v28.Flags & 8) != 0 )
        {
          _interlockedbittestandset((volatile signed __int32 *)&CurrentThread->116 + 1, 0xCu);
        }
        v95 = 0LL;
        v65 = 0;
        memset(v101, 0, sizeof(v101));
        KiAcquirePrcbLocksForIsolationUnit((__int64)v18, 0, &v94);
        if ( !v18->NextThread )
        {
          KiStartRescheduleContext((__int64)v101, &v94, 0LL);
          RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(v101, (__int64)v18);
          KiAdjustRescheduleContextEntryForThreadRemoval(RescheduleContextEntryForPrcb, v67, 0, 1);
          if ( (v69 & 2) != 0 )
          {
            v70 = LOBYTE(v101[0]);
            v71 = 0;
            if ( LOBYTE(v101[0]) )
            {
              do
              {
                v72 = (__int64 *)&v101[10 * v71 + 4];
                if ( v72 != v68 )
                {
                  KiAdjustRescheduleContextEntryForThreadRemoval(v72, v70, 0, 1);
                  v70 = LOBYTE(v101[0]);
                }
                ++v71;
              }
              while ( v71 < (unsigned __int8)v70 );
            }
            v101[1] = 0;
          }
          KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v101, (__int64)&v95);
          v65 = KiCommitRescheduleContext((unsigned __int8 *)v101, v18, 0, &v95);
        }
        KiReleasePrcbLocksForIsolationUnit(&v94);
        if ( v65 )
        {
          KiCompleteRescheduleContext(v101, (__int64)v18);
          KiFlushSoftwareInterruptBatch((__int64)&v18->DeferredDispatchInterrupts);
        }
        KiProcessDeferredReadyList(v18, &v95, (unsigned __int8)v27);
        return WaitStatus;
      }
      goto LABEL_171;
    }
    goto LABEL_38;
  }
  CurrentThread->WaitStatus = 0LL;
  v90 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v90);
    }
    while ( CurrentThread->ThreadLock );
  }
  if ( *(_BYTE *)(v13 + 49) )
  {
    --CurrentThread->KernelApcDisable;
  }
  if ( v18->CurrentThread == CurrentThread )
  {
    DpcRoutineActive = v18->DpcRoutineActive;
  }
  else
  {
    DpcRoutineActive = 0;
  }
  v99 = 0LL;
  v37 = *(_DWORD *)v13;
  v98 = 0LL;
  LODWORD(v98) = v37;
  BYTE2(v98) = DpcRoutineActive;
  *(_DWORD *)v13 = v98;
  v38 = *(_BYTE *)(v13 + 48);
  *(_QWORD *)(v13 + 40) = CurrentThread;
  if ( (v38 & 1) != 0 )
  {
    *(_BYTE *)(v13 + 48) = v38 & 0xFE;
    CurrentThread->WaitStatus |= 0x80uLL;
  }
  if ( (*(_BYTE *)(v13 + 48) & 2) != 0 )
  {
    CurrentThread->AbWaitObject = (void *volatile)v13;
  }
  else
  {
    CurrentThread->AbWaitObject = 0LL;
  }
  p_AbWaitObject = (__int64 *)&CurrentThread->AbWaitObject;
  Blink = CurrentThread->MutantListHead.Blink;
  v41 = (struct _LIST_ENTRY *)(v13 + 24);
  if ( Blink->Flink != &CurrentThread->MutantListHead )
  {
LABEL_156:
    __fastfail(3u);
  }
  v41->Flink = &CurrentThread->MutantListHead;
  *(_QWORD *)(v13 + 32) = Blink;
  Blink->Flink = v41;
  CurrentThread->MutantListHead.Blink = v41;
  _InterlockedAnd((volatile signed __int32 *)v13, 0xFFFFFF7F);
  CurrentThread->WaitBlockFill6[68] = 2;
  CurrentThread->ThreadLock = 0LL;
  WaitStatus = CurrentThread->WaitStatus;
  v42 = *p_AbWaitObject;
  if ( *p_AbWaitObject )
  {
    *p_AbWaitObject = 0LL;
    v56 = KeAbPreAcquire(v42, 0LL);
    if ( v56 )
    {
      *(_BYTE *)(v56 + 18) = 1;
    }
  }
  v27 = *p_WaitIrql;
  v43.Flags = (unsigned __int8)CurrentThread->WaitRegister;
  v92 = 0LL;
  if ( (v43.Flags & 0x38) != 0 )
  {
    if ( (v43.Flags & 0x18) != 0 )
    {
      if ( (v43.Flags & 8) != 0 )
      {
        _interlockedbittestandset((volatile signed __int32 *)&CurrentThread->116 + 1, 0xCu);
      }
      v93 = 0LL;
      v57 = 0;
      memset(v100, 0, sizeof(v100));
      KiAcquirePrcbLocksForIsolationUnit((__int64)v18, 0, &v92);
      if ( !v18->NextThread )
      {
        KiStartRescheduleContext((__int64)v100, &v92, 0LL);
        v58 = KiFindRescheduleContextEntryForPrcb(v100, (__int64)v18);
        KiAdjustRescheduleContextEntryForThreadRemoval(v58, v59, 0, 1);
        if ( (v61 & 2) != 0 )
        {
          v62 = LOBYTE(v100[0]);
          v63 = 0;
          if ( LOBYTE(v100[0]) )
          {
            do
            {
              v64 = (__int64 *)&v100[10 * v63 + 4];
              if ( v64 != v60 )
              {
                KiAdjustRescheduleContextEntryForThreadRemoval(v64, v62, 0, 1);
                v62 = LOBYTE(v100[0]);
              }
              ++v63;
            }
            while ( v63 < (unsigned __int8)v62 );
          }
          v100[1] = 0;
        }
        KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v100, (__int64)&v93);
        v57 = KiCommitRescheduleContext((unsigned __int8 *)v100, v18, 0, &v93);
      }
      KiReleasePrcbLocksForIsolationUnit(&v92);
      if ( v57 )
      {
        KiCompleteRescheduleContext(v100, (__int64)v18);
        KiFlushSoftwareInterruptBatch((__int64)&v18->DeferredDispatchInterrupts);
      }
      KiProcessDeferredReadyList(v18, &v93, (unsigned __int8)v27);
      return WaitStatus;
    }
LABEL_171:
    KiCheckForThreadDispatch((__int64)v18, 1u);
    KiDeliverApc(0LL, 0LL, 0LL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v73 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v73 - 2) <= 0xDu )
      {
        v74 = KeGetCurrentPrcb();
        v75 = v74->SchedulerAssist;
        v12 = (v75[5] & 0xFFFF0001) == 0;
        v75[5] &= 0xFFFF0001;
        if ( v12 )
        {
          KiRemoveSystemWorkPriorityKick(v74);
        }
      }
    }
    __writecr8(0LL);
    return WaitStatus;
  }
LABEL_38:
  if ( v11 )
  {
    v47 = v18;
    v46 = v27;
    goto LABEL_100;
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v76 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v76 <= 0xFu && (unsigned __int8)v27 <= 0xFu && v76 >= 2u )
    {
      v77 = KeGetCurrentPrcb();
      v78 = v77->SchedulerAssist;
      v79 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v27 + 1));
      v12 = (v79 & v78[5]) == 0;
      v78[5] &= v79;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick(v77);
      }
    }
  }
  __writecr8(v27);
  return WaitStatus;
}
