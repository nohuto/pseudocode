/*
 * XREFs of ExAcquirePushLockExclusiveEx
 * Callers:
 *     ?SmFeAddComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKK@Z
 *     ?SmFeAddInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@KKPEAU_SM_WORK_ITEM@1@PEAU_SM_IO_CONTEXT@1@K@Z
 *     ?SmFeEmpty@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmFeEvictComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     ?SmFeEvictInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@PEAK2@Z
 *     ?SmFeSetEvictFailed@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     ?SmFeStoreDelete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@K@Z
 *     ?SmFeStoreEvictKeys@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     ?SmStAcquireStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     AlpcAddHandleTableEntry
 *     AlpcConnectionDestroyProcedure
 *     AlpcDeleteBlobByHandle
 *     AlpcpAcceptConnectPort
 *     AlpcpAssociateIoCompletionPort
 *     AlpcpCancelMessage
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpCleanupProcessViews
 *     AlpcpCompleteDispatchMessage
 *     AlpcpCreateClientPort
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSecurityContext
 *     AlpcpCreateView
 *     AlpcpDeleteBlob
 *     AlpcpDeletePort
 *     AlpcpDestroyPort
 *     AlpcpDisconnectPort
 *     AlpcpDispatchReplyToPort
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpDoPortCleanup
 *     AlpcpEnterAllocationEventMessageLog
 *     AlpcpEnterFreeEventMessageLog
 *     AlpcpEnterStateChangeEventMessageLog
 *     AlpcpFlushCancelQueue
 *     AlpcpFlushMessagesByRequestor
 *     AlpcpFlushQueue
 *     AlpcpFlushResourcesPort
 *     AlpcpImpersonateMessage
 *     AlpcpInitializeCompletionList
 *     AlpcpInitializePort
 *     AlpcpInsertCompletionListEntry
 *     AlpcpInsertMessageCanceledQueue
 *     AlpcpInsertMessageDirectQueue
 *     AlpcpInsertMessageLargeMessageQueue
 *     AlpcpInsertMessageMainQueue
 *     AlpcpInsertMessagePendingQueue
 *     AlpcpInsertResourcePort
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpLookupMessage
 *     AlpcpReceiveDirectMessagePort
 *     AlpcpReceiveMessagePort
 *     AlpcpReceiveSynchronousReply
 *     AlpcpReferenceMessageByWaitingThread
 *     AlpcpReferenceMessageByWaitingThreadPort
 *     AlpcpRegisterCompletionListDatabase
 *     AlpcpRemoveMessageFromPendingQueue
 *     AlpcpRemoveResourcePort
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSignalPortAndUnlock
 *     AlpcpTrackPortReferences
 *     AlpcpUnregisterCompletionListDatabase
 *     AlpcpWaitForPortReferences
 *     AlpcpWalkConnectionList
 *     AlpcRegisterLogRoutine
 *     AlpcUnregisterLogRoutine
 *     AlpcViewDestroyProcedure
 *     BgkpLockBgfxCodeSection
 *     BgkpUnlockBgfxCodeSection
 *     CcAcquireBcbLockAndVacbLock
 *     CcAllocateInitializeBcb
 *     CcAmILowPriorityWriter
 *     CcApplyLowIoPriorityToThread
 *     CcAsyncReadWorker
 *     CcAsyncReadWorkerThread
 *     CcBoostLowPriorityWorkerThread
 *     CcChangeBackingFileObject
 *     CcCompleteAsyncReadWorker
 *     CcGetVacbMiss
 *     CcPostWorkQueueAsyncRead
 *     CcShouldSpinAsyncReadWorkerThread
 *     CcUnpinFileDataEx
 *     DbgkpRemoveErrorPort
 *     DbgkRegisterErrorPort
 *     EmClientQueryRuleState
 *     EmClientRuleDeregisterNotification
 *     EmClientRuleEvaluate
 *     EmpAcquirePagingReference
 *     EmpClientRuleRegisterNotification
 *     EmPowerPagingEnabled
 *     EmpParseInfDatabase
 *     EmpProviderRegister
 *     EmpQueueRuleUpdateState
 *     EmpReleasePagingReference
 *     EmProviderDeregister
 *     EmProviderDeregisterEntry
 *     EmProviderRegisterEntry
 *     EmpRuleUpdateWorkerThread
 *     EtwpAcquireTokenAccessInformation
 *     EtwpAddBinaryInfoEvents
 *     EtwpAddDebugInfoEvents
 *     EtwpAddGuidEntry
 *     EtwpAddRegEntryToGroup
 *     EtwpBufferingModeCompressionFlush
 *     EtwpBufferingModeFlush
 *     EtwpClearSessionAndUnreferenceEntry
 *     EtwpCompressionProc
 *     EtwpCompressPendingBuffers
 *     EtwpCoverageCheckCP
 *     EtwpCoverageEnsureContext
 *     EtwpCoverageEnsureUserModeView
 *     EtwpCoverageFlushWorkItemCallback
 *     EtwpCoverageProvEnableCallback
 *     EtwpCoverageRecord
 *     EtwpCoverageReset
 *     EtwpCoverageResetCP
 *     EtwpCoverageSamplerClose
 *     EtwpCoverageSamplerQuery
 *     EtwpCoverageSamplerSetBloomFilter
 *     EtwpCoverageSamplerStart
 *     EtwpCoverageSamplerStop
 *     EtwpCoverageSamplerUnloadImage
 *     EtwpCovSampContextCleanup
 *     EtwpCovSampContextGetModule
 *     EtwpCovSampContextPruneModules
 *     EtwpCovSampHashMakeRoomAndAcquireLock
 *     EtwpCovSampProcessAddModule
 *     EtwpCovSampProcessMapAddresses
 *     EtwpCreateLogFile
 *     EtwpCreateUmReplyObject
 *     EtwpDeleteRegistrationObject
 *     EtwpDeleteSessionDemuxObject
 *     EtwpDemuxPrivateTraceHandle
 *     EtwpDisableCompression
 *     EtwpEnableGuid
 *     EtwpFlushCoverage
 *     EtwpFreeCompression
 *     EtwpFreeGuidEntry
 *     EtwpFreeLoggerContext
 *     EtwpGetLoggerInfoFromContext
 *     EtwpGetPrivateSessionTraceHandle
 *     EtwpGetTraceGroupInfo
 *     EtwpGetTraceGuidInfo
 *     EtwpInitializeSiloState
 *     EtwpLockBufferList
 *     EtwpNotifyDisallowedGuidChange
 *     EtwpNotifyGuid
 *     EtwpQueueNotification
 *     EtwpRealtimeConnect
 *     EtwpRealtimeDisconnectConsumer
 *     EtwpRealtimeNotifyConsumers
 *     EtwpRealtimeUpdateConsumers
 *     EtwpReceiveNotification
 *     EtwpRegisterKMProvider
 *     EtwpRegisterPrivateSession
 *     EtwpRegisterUMProvider
 *     EtwpRundownNotifications
 *     EtwpSendDbgId
 *     EtwpSetCompressionSettings
 *     EtwpStopLoggerInstance
 *     EtwpTracingProvEnableCallback
 *     EtwpTrackBinaryForSession
 *     EtwpTrackDebugIdForSession
 *     EtwpTrackDecodeGuidForSession
 *     EtwpTrackGuidEntryRegistrations
 *     EtwpTrackProviderBinary
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateDisallowedGuids
 *     EtwpUpdatePeriodicCaptureState
 *     EtwpUpdateSelectedGroupMasks
 *     EtwQueryProcessTelemetryCoverage
 *     EtwUnregister
 *     ExCreateCallback
 *     ExCreateHandleTable
 *     ExDisableHandleTracing
 *     ExDupHandleTable
 *     ExEnableHandleExceptions
 *     ExEnableHandleTracing
 *     ExEnableRaiseUMExceptionOnInvalidHandleClose
 *     ExInitLicenseData
 *     ExNotifyPlatformBinaryExecuted
 *     ExpAllocateHandleTableEntry
 *     ExpDeleteCallback
 *     ExpFreeHandleTableEntry
 *     ExpGetGlobalLocaleSection
 *     ExpGetSystemPlatformBinary
 *     ExpInsertLowLevelTableIntoFreeList
 *     ExpLoadAndSortLicensingCacheDescriptors
 *     ExpQueryBootLoaderMetadata
 *     ExpReadLeapSecondData
 *     ExpRemoveHandleTable
 *     ExpSetBootLoaderMetadata
 *     ExpSetKernelDataProtection
 *     ExQueryHandleExceptionsPermanency
 *     ExReferenceHandleDebugInfo
 *     ExSetLicenseTamperState
 *     ExShutdownSystem
 *     ExSweepHandleTable
 *     FsRtlInsertPerStreamContext
 *     FsRtlRemovePerStreamContext
 *     FsRtlTeardownPerStreamContexts
 *     HalpDmaAllocateChildAdapterV3
 *     HalpIommuBlockDevice
 *     HalpIommuCreateDevice
 *     HalpIommuDeleteDevice
 *     HalpIommuInvokeInterfaceStateChangeCallbacks
 *     HalpIommuUnblockDevice
 *     HalpLeaveDmaDomain
 *     HvlQuerySetBootPagesInfo
 *     IommuBeginDeviceReset
 *     IommuDeviceDelete
 *     IommuFinalizeDeviceReset
 *     IommupDeviceDisableSvm
 *     IommupDeviceGetPasidDevice
 *     IommupFreeSystemContext
 *     IommupGetSystemContext
 *     IommupHvAttachPasidDevice
 *     IommupHvAttachPasidDeviceDomain
 *     IommupHvCreateSvmPasidSpace
 *     IommupHvDetachPasidDeviceDomain
 *     IommupPasidDeviceCreate
 *     IommupPasidDeviceDelete
 *     IommuRegisterInterfaceStateChangeCallback
 *     IommuUnregisterInterfaceStateChangeCallback
 *     IopCleanupNotifications
 *     IopProcessSetInterfaceState
 *     IoRegisterContainerNotification
 *     IoRegisterIoTracking
 *     IoUnregisterContainerNotification
 *     IoUnregisterIoTracking
 *     KeCleanupImageTracepoints
 *     KeGenericCallDpcEx
 *     KeSetSystemServiceCallback
 *     KeSetTracepoint
 *     KeUpdateDpcWatchdogConfiguration
 *     KiGenericCallDpcInitiatorWorker
 *     KiShouldLogUserModeReturnMismatch
 *     KiStartSavingSupervisorState
 *     KiTpIsExcludedKernelTracepointLocation
 *     KseAddHardwareId
 *     KseDriverUnloadImage
 *     KseLookupHardwareId
 *     KsepDbCacheInsertDevice
 *     KsepDbCacheQueryDevice
 *     KsepGetShimsForDriver
 *     KsepIsModuleShimmed
 *     KsepResolveApplicableShimsForDriver
 *     KsepShimDbChanged
 *     KseQueryDeviceDataList
 *     KseRegisterShimEx
 *     KseResetDeviceCache
 *     KseShimDatabaseBootRelease
 *     KseShimDatabaseClose
 *     KseShimDatabaseOpen
 *     KseUnregisterShim
 *     NormalizationList__Lock
 *     NtAlpcRevokeSecurityContext
 *     NtAlpcSetInformation
 *     NtChangeProcessState
 *     NtChangeThreadState
 *     NtCreateJobObject
 *     NtCreatePrivateNamespace
 *     NtMakePermanentObject
 *     NtOpenPrivateNamespace
 *     NtQuerySymbolicLinkObject
 *     NtSetInformationJobObject
 *     NtSetInformationThread
 *     NtSetSystemInformation
 *     NtTerminateProcess
 *     NtTraceEvent
 *     ObCheckActiveHandles
 *     ObCheckRefTraceProcess
 *     ObClearProcessDeviceMap
 *     ObCreateObjectTypeEx
 *     ObDereferenceDeviceMap
 *     ObDereferenceSecurityDescriptor
 *     ObDestroyHandleRevocationBlock
 *     ObDisableEtwReferenceTrace
 *     ObDuplicateObject
 *     ObEnableEtwReferenceTrace
 *     ObHandleRevocationBlockAddObject
 *     ObInsertObjectEx
 *     ObMakeTemporaryObject
 *     ObpCloseHandle
 *     ObpCreateHandle
 *     ObpCreateSymbolicLinkName
 *     ObpCreateTypeArray
 *     ObpDecrementHandleCount
 *     ObpDeleteNameCheck
 *     ObpDeleteSymbolicLinkName
 *     ObpDeregisterObject
 *     ObpFreeObject
 *     ObpFreeWorkItemBlock
 *     ObpHandleRevocationBlockRemoveInsertedObject
 *     ObpIncrementHandleCountEx
 *     ObpInsertCallbackByAltitude
 *     ObpLockChildDirectory
 *     ObpLockDirectoryExclusive
 *     ObpLookupObjectName
 *     ObpMarkDirectoryObjectsTemporary
 *     ObpPushRefDerefInfo
 *     ObpRegisterObject
 *     ObpRegisterPrivateNamespace
 *     ObpRemoveNamespaceFromTable
 *     ObpSetCurrentProcessDeviceMap
 *     ObpSetDeviceMap
 *     ObpSetObjectAuditInfo
 *     ObpStartRuntimeStackTrace
 *     ObpStopRuntimeStackTrace
 *     ObQueryRefTraceInformation
 *     ObRegisterCallbacks
 *     ObReleaseObjectSecurity
 *     ObRevokeHandles
 *     ObSetSecurityDescriptorInfo
 *     ObShutdownSystem
 *     ObUnRegisterCallbacks
 *     PerfDiagpProxyWorker
 *     PfFileInfoNotify
 *     PfGenerateTrace
 *     PfpParametersPropagate
 *     PfpParametersWatcher
 *     PfpPrefetchSharedCleanup
 *     PfpPrefetchSharedStart
 *     PfProcessExitNotification
 *     PfpRpCHashAddEntries
 *     PfpRpCHashDeleteEntries
 *     PfpRpCHashEmpty
 *     PfpRpCHashGrow
 *     PfpRpFileKeyUpdate
 *     PfpRpShutdown
 *     PfpScenCtxPrefetchAbortSet
 *     PfpScenCtxPrefetchStateSet
 *     PfpScenCtxPrefetchWait
 *     PfpScenCtxQueryScenarioInformation
 *     PfpScenCtxScenarioSet
 *     PfpScenCtxServiceThreadSet
 *     PfSetSuperfetchInformation
 *     PfSnSetAltPrefetchParam
 *     PfTAccessTracingCleanup
 *     PfTAccessTracingStart
 *     PfTSetTraceWorkerPriority
 *     PfTSetTracingPriority
 *     PiDmListAddList
 *     PiDmListAddObject
 *     PiDmListEnumObjectsWithCallback
 *     PiDmListRemoveList
 *     PiDmListRemoveObject
 *     PiDmObjectGetAggregatedBooleanPropertyData
 *     PiDmObjectProcessPropertyChange
 *     PiDmObjectUpdateCachedObjectProperty
 *     PiDqDispatch
 *     PiDqIrpQueryCreate
 *     PiDqIrpQueryGetResult
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqObjectManagerServiceActionQueue
 *     PiDqQueryApplyObjectEvent
 *     PiDqQueryLock
 *     PiDqQuerySerializeActionQueue
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlEnsureObjectCached
 *     PiPnpRtlObjectEventWorker
 *     PnpCancelDeviceActionRequest
 *     PnpDeviceActionWorker
 *     PoFxAbandonDevice
 *     PopAcquireAwaymodeLock
 *     PopAcquireRwLockExclusive
 *     PopAcquireUmpoPushLock
 *     PopBlackBoxDirectAccess
 *     PopBlackBoxUpdate
 *     PopBootStatCheckIntegrity
 *     PopBootStatGet
 *     PopBootStatRestoreDefaults
 *     PopBootStatSet
 *     PopBootStatUnlock
 *     PopDirectedDripsDiagBroadcastTreeBegin
 *     PopDirectedDripsDiagBroadcastTreeEnd
 *     PopDirectedDripsDiagNotifySessionStart
 *     PopDirectedDripsDiagNotifySessionStop
 *     PopDirectedDripsDiagTraceBroadcastFailureDevice
 *     PopDirectedDripsDiagTraceBroadcastVisit
 *     PopDirectedDripsDiagTraceMarkDevice
 *     PopDirectedDripsDiagTraceNotifyDevices
 *     PopDirectedDripsDiagTraceProblemDevice
 *     PopDirectedDripsHandleResiliencyNotification
 *     PopDirectedDripsIdleResiliencyCallback
 *     PopDirectedDripsNotify
 *     PopDirectedDripsNotifyResiliencyCompletionWorker
 *     PopFxBuildDirectedDripsCandidateDeviceList
 *     PopFxBuildDripsBlockingDeviceList
 *     PopFxClearDirectedDripsCandidateDeviceList
 *     PopFxInsertAcpiDevice
 *     PopFxInsertDevice
 *     PopFxNotifySxTransitionState
 *     PopFxPrepareDevicesForShutdown
 *     PopFxRegisterPluginEx
 *     PopFxRemoveAcpiDevice
 *     PopFxRemoveDevice
 *     PopFxUpdateVetoMaskWork
 *     PopPdcCsDeviceNotification
 *     PopPepInsertDevice
 *     PopPepRemoveDevice
 *     PopPowerButtonBugcheckConfigure
 *     PsAdjustBasicEnclaveThreadList
 *     PsCallEnclave
 *     PsCreateVsmEnclave
 *     PsDeleteVsmEnclave
 *     PsDisableImpersonation
 *     PsFreezeProcess
 *     PsGetProcessEnclaveModuleInfo
 *     PsImpersonateClient
 *     PsInitializeVsmEnclave
 *     PsIsVsmEnclaveTerminated
 *     PsLoadVsmEnclaveData
 *     PspAllocateAndQueryProcessNotificationChannel
 *     PspAllocateThread
 *     PspApplyWorkingSetLimitsToProcess
 *     PspAttachProcessToSyscallProvider
 *     PspChangeJobMemoryUsageByProcess
 *     PspCreatePicoProcess
 *     PspDestroySyscallProvider
 *     PspDetachProcessFromSyscallProvider
 *     PspEnableProcessOptionalXStateFeatures
 *     PspExitThread
 *     PspInsertProcess
 *     PspInsertSyscallProvider
 *     PspInsertThread
 *     PspJobClose
 *     PspJobDelete
 *     PspLockJobAssignment
 *     PspLockJobsAndProcessExclusive
 *     PspLockProcessExclusive
 *     PspLockQuotaExpansion
 *     PspLookupProcessQuotaBlock
 *     PspProcessClose
 *     PspProcessDelete
 *     PspProcessDynamicEHContinuationTargets
 *     PspProcessDynamicEnforcedAddressRanges
 *     PspRemoveEnclaveThreadWait
 *     PspRemoveQuotaBlock
 *     PspRundownSingleProcess
 *     PspSetJobIoRateControl
 *     PspSetJobLimitsJobPreCallback
 *     PspSetProcessDefaultHardErrorMode
 *     PspSetProcessForegroundBackgroundRequest
 *     PspSetQuotaLimits
 *     PspStorageAllocSlot
 *     PspStorageEmptyArray
 *     PspStorageEmptyArrayNonReadonly
 *     PspStorageFreeSlot
 *     PspStorageInsertObject
 *     PspStorageMakeSlotReadOnly
 *     PspStorageRemoveObject
 *     PspStorageReplaceObject
 *     PspSyscallProviderOptIn
 *     PspTeardownPartition
 *     PspTerminateProcess
 *     PspThreadDelete
 *     PsRegisterAltSystemCallHandler
 *     PsRestoreImpersonation
 *     PsSetProcessFaultInformation
 *     PsSetProcessTelemetryAppState
 *     PsSetProcessWin32Process
 *     PsStartSiloMonitor
 *     PsSwapImpersonationToken
 *     PsTerminateMinimalProcess
 *     PsTerminateVsmEnclave
 *     PsThawMultiProcess
 *     PsUnregisterSiloMonitor
 *     PsUpdateActiveProcessAffinity
 *     RtlInsertDynamicFunctionTable
 *     RtlLockBootStatusData
 *     RtlpCSparseBitmapLock
 *     RtlpFlsAlloc
 *     RtlpFlsDataCleanup
 *     RtlpFlsFree
 *     RtlpFlsSetValueSlot
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpAcquireQueuedLockExclusive
 *     RtlpHpAcquireReleaseLockExclusive
 *     RtlpHpSegPageRangeAllocate
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsSubsegmentCommitPages
 *     RtlpLockAtomTable
 *     RtlRemoveDynamicFunctionTable
 *     RtlUnlockBootStatusData
 *     SeDefaultObjectMethod
 *     SendCaptureStateNotificationsWorker
 *     SepAddLuidToIndexEntry
 *     SepAppendAceToTokenObjectAcl
 *     SepDeleteSessionLowboxEntries
 *     SepDereferenceCachedHandlesEntry
 *     SepDereferenceLowBoxNumberEntry
 *     SepDeReferenceSharedSidEntries
 *     SepInsertOrReferenceSharedSidEntries
 *     SepIsParentOfChildAppContainer
 *     SepRmCapUpdateWrkr
 *     SepSetTokenCachedHandles
 *     SepSetTokenClaims
 *     SepSetTokenLowboxNumber
 *     SepSetTokenUserAndGroups
 *     SeRegisterObjectTypeMandatoryPolicy
 *     SleepstudyHelperBuildBlocker
 *     SleepstudyHelperCreateBlockerData
 *     SleepstudyHelperCreateLibrary
 *     SleepstudyHelperDestroyLibrary
 *     SLGetSubscriptionPfn
 *     SLQueryLicenseValueInternal
 *     SLUpdateLicenseDataInternal
 *     SmcCacheAdd
 *     SmcCacheCreatePrepare
 *     SmcCacheRemove
 *     SmCreatePartition
 *     SmcStoreDelete
 *     SmcStoreResize
 *     SmcStoreSlotAbort
 *     SmcStoreSlotCommit
 *     SmcStoreSlotReserve
 *     SmDeletePartition
 *     SmFirstTimeInit
 *     SmGetRegistrationInfo
 *     SmKmKeyGenKeyDelete
 *     SmKmKeyGenNewKey
 *     SmKmStoreAdd
 *     SmKmStoreDelete
 *     SmKmVirtualLockContextIncreaseWsMin
 *     SmKmVirtualLockCtxMemoryUnlocked
 *     SmPartitionJobPaired
 *     SmpKeyedStoreEntryGet
 *     SmpKeyedStoreSetVaRanges
 *     SmProcessCompressionInfoRequest
 *     SmpSystemStoreCreate
 *     SshpAlpcOpenGracePeriodWorker
 *     SshpAlpcProcessAlpcMessage
 *     SshpAlpcProcessMessage
 *     SshpAlpcShutdownTraceSessions
 *     SshpFreeDataEntry
 *     SshpSendSessionData
 *     SshpSessionManagerControlSessionCallback
 *     SshpSessionManagerFlushControlEventBuffer
 *     SshpSessionManagerSendControlEvent
 *     SSHSupportAcquirePushLockExclusive
 *     sub_1409FBE50
 *     VmCreateMemoryRange
 *     VmDeleteMemoryRange
 *     VmMergeMemoryRanges
 *     VmpCleanProcessAddressSpace
 *     VmpPauseResumeNotify
 *     VmSplitMemoryRange
 *     VslpLockPagesForTransfer
 *     WdipSemActivateInstance
 *     WdipSemAllocatePool
 *     WdipSemDeleteTransitionalInstance
 *     WdipSemDisableContextProvider
 *     WdipSemDisableScenario
 *     WdipSemEnableContextProvider
 *     WdipSemEnableScenario
 *     WdipSemInitialize
 *     WdipSemMarkInstanceForDeletion
 *     WdipSemMarkNextTimedOutInstanceForDeletion
 *     WdipSemReserveInstanceTableEntry
 *     WdipSemSqmLogInflightLimitExceededDataPoints
 *     WdipSemUpdate
 *     WdipSemUpdateFrequentScenarioTable
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeBugCheckEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetSessionIdEx
 */

void ExAcquirePushLockExclusiveEx(PULONG_PTR PushLock, ULONG Flags)
{
  __int64 v2; // rbx
  struct _KTHREAD *CurrentThread; // rsi
  unsigned int AbEntrySummary; // eax
  unsigned int v6; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  unsigned int v12; // [rsp+48h] [rbp+10h]

  v2 = 0LL;
  if ( (Flags & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, Flags, (ULONG_PTR)PushLock, 0LL, 0LL);
  }
  if ( (Flags & 2) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    _disable();
    AbEntrySummary = CurrentThread->AbEntrySummary;
    if ( CurrentThread->AbEntrySummary
      || (AbEntrySummary = KiAbTryReclaimOrphanedEntries((__int64)PushLock, (__int64)CurrentThread)) != 0 )
    {
      _BitScanForward(&v6, AbEntrySummary);
      v12 = v6;
      CurrentThread->AbEntrySummary = AbEntrySummary & ~(1 << v6);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v10 = *SchedulerAssist;
        do
        {
          v11 = v10;
          v10 = _InterlockedCompareExchange(SchedulerAssist, v10 & 0xFFDFFFFF, v10);
        }
        while ( v11 != v10 );
        if ( (v10 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
      _enable();
      v2 = (__int64)(&CurrentThread[1].Process + 12 * v12);
      if ( (unsigned __int64)PushLock - qword_140C65AA8 < 0x8000000000LL )
      {
        SessionId = MmGetSessionIdEx((__int64)CurrentThread->ApcState.Process);
      }
      else
      {
        SessionId = -1;
      }
      *(_DWORD *)(v2 + 8) = SessionId;
      *(_QWORD *)v2 = (unsigned __int64)PushLock & 0x7FFFFFFFFFFFFFFCLL;
    }
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)PushLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(PushLock, (__int64 *)v2, (__int64)PushLock);
  }
  if ( v2 )
  {
    *(_BYTE *)(v2 + 18) = 1;
  }
}
