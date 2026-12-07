/*
 * XREFs of RtlReleaseSRWLockExclusive
 * Callers:
 *     __ft_record_impression
 *     AlpcGetMessageFromCompletionList
 *     EtwDeliverDataBlock
 *     EtwNotificationRegister
 *     EtwNotificationUnregister
 *     EtwpDereferenceUmGuidEntry
 *     EtwpDisableTraceProviders
 *     EtwpEventApiCallback
 *     EtwpFindGuidEntry
 *     EtwpFindRegistration
 *     EtwpGetNextRegistration
 *     EtwpInsertGuidEntry
 *     EtwpInsertRegistration
 *     EtwpRegisterGuidsApiCallback
 *     EtwpRemoveRegistrationFromTable
 *     EtwProcessPrivateLoggerRequest
 *     EtwpSetProviderTraits
 *     EtwpTrackProviderBinary
 *     EtwpUpdateEnableInfoAndCallback
 *     LdrAddDllDirectory
 *     LdrEnsureMrdataHeapExists
 *     LdrFlushAlternateResourceModules
 *     LdrForkMrdata
 *     LdrGetDllDirectory
 *     LdrGetProcedureAddressForCaller
 *     LdrpBuildForwarderLink
 *     LdrpCheckComponentOnDemandEtwEvent
 *     LdrpCleanupThreadTlsData
 *     LdrpComputeLazyDllPath
 *     LdrpCondenseGraphRecurse
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpDereferenceModule
 *     LdrpFindExistingModule
 *     LdrpFindLoadedDllByAddress
 *     LdrpFindLoadedDllByHandle
 *     LdrpFindLoadedDllByMapping
 *     LdrpFindLoadedDllByName
 *     LdrpHandleTlsData
 *     LdrpIncrementModuleLoadCount
 *     LdrpInitializeProcess
 *     LdrpInsertModuleToIndex
 *     LdrpLoadContextReplaceModule
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadKnownDll
 *     LdrpMapAndSnapDependency
 *     LdrpMapDllWithSectionHandle
 *     LdrpPinModule
 *     LdrpProcessMappedModule
 *     LdrpQueueDeferredTlsData
 *     LdrpReleaseTlsEntry
 *     LdrpResetAppPackagesPath
 *     LdrProtectMrdata
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrpUnloadNode
 *     LdrpUnlockTlsDelayedReclaimTable
 *     LdrpWriteBackProtectedDelayLoad
 *     LdrQueryModuleServiceTags
 *     LdrRemoveDllDirectory
 *     LdrSetDllDirectory
 *     LdrUnloadAlternateResourceModuleEx
 *     LdrUpdatePackageSearchPath
 *     MicrosoftTelemetryAssertTriggeredWorker
 *     ProviderHandleInsert
 *     ProviderHandleRemove
 *     RtlAcquireReleaseSRWLockExclusive
 *     RtlAddAtomToAtomTableEx
 *     RtlAddFunctionTable
 *     RtlAddGrowableFunctionTable
 *     RtlCloneUserProcess
 *     RtlCompareExchangePointerMapping
 *     RtlCompareExchangePropertyStore
 *     RtlCompleteProcessCloning
 *     RtlCreateTimer
 *     RtlDeleteAtomFromAtomTable
 *     RtlDeleteBarrier
 *     RtlDeleteCriticalSection
 *     RtlDeleteFunctionTable
 *     RtlDeleteGrowableFunctionTable
 *     RtlDeleteTimer
 *     RtlDeleteTimerQueueEx
 *     RtlDeregisterSecureMemoryCacheCallback
 *     RtlDeregisterWaitEx
 *     RtlDestroyAtomTable
 *     RtlEmptyAtomTable
 *     RtlExtendMemoryZone
 *     RtlFlsSetValue
 *     RtlGetFeatureToggleConfiguration
 *     RtlGrowFunctionTable
 *     RtlInsertInvertedFunctionTable
 *     RtlInstallFunctionTableCallback
 *     RtlLockMemoryBlockLookaside
 *     RtlLockMemoryZone
 *     RtlLockModuleSection
 *     RtlLookupAtomInAtomTable
 *     RtlpAddVectoredHandler
 *     RtlpAddWnfUserSubToNameSub
 *     RtlpAllocateHeapInternal
 *     RtlpCallSecureMemoryCallbacks
 *     RtlpCallVectoredHandlers
 *     RtlpCreateSerializationGroup
 *     RtlpCreateWnfNameSubscription
 *     RtlpCSparseBitmapUnlock
 *     RtlpDecRefWnfNameSubscription
 *     RtlpDecrementWnfSerializationGroup
 *     RtlpFcChangeRegistrationCallback
 *     RtlpFcInsertChangeRegistration
 *     RtlpFcRemoveChangeRegistration
 *     RtlpFcUpdateLocalConfiguration
 *     RtlpFlsAlloc
 *     RtlpFlsCloneComplete
 *     RtlpFlsClonePrepare
 *     RtlpFlsDataCleanup
 *     RtlpFlsFree
 *     RtlpGetCachedPath
 *     RtlpGetNormalization
 *     RtlpHeapTrkDereferenceStack
 *     RtlpHeapTrkDumpOutstandingAllocs
 *     RtlpHeapTrkDumpStacks
 *     RtlpHeapTrkFindStack
 *     RtlpHeapTrkTrackAdd
 *     RtlpHeapTrkTrackRemove
 *     RtlpHeapTrkTrackRemoveHeap
 *     RtlpHeapTrkTrackStack
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpCustomVaCallbacksRegistrarUnregister
 *     RtlpHpFreeHeap
 *     RtlpHpHeapExtendContext
 *     RtlpHpHeapUnlock
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeFree
 *     RtlpHpLargeReAlloc
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerListLockUnlock
 *     RtlpHpLfhOwnerLockUnlock
 *     RtlpHpLfhSlotAllocate
 *     RtlpHpLfhSubsegmentFreeBlock
 *     RtlpHpLfhSubsegmentIncBlockCounts
 *     RtlpHpSegContextCompact
 *     RtlpHpSegMgrCommitComplete
 *     RtlpHpSegMgrCommitInitiate
 *     RtlpHpSegMgrReserve
 *     RtlpHpSegMgrVaCtxFree
 *     RtlpHpSegMgrVaCtxInsert
 *     RtlpHpSegPageRangeAllocate
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpStackTraceAllocAdd
 *     RtlpHpStackTraceAllocRemove
 *     RtlpHpStackTraceDisable
 *     RtlpHpStackTraceEnable
 *     RtlpHpStackTraceHeapDestroy
 *     RtlpHpTagContextAllocateTag
 *     RtlpHpUnlockHeapForCloning
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxAllocatorDereference
 *     RtlpHpVaMgrCtxAllocatorReference
 *     RtlpHpVaMgrCtxFree
 *     RtlpHpVsChunkDecommit
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsContextAllocate
 *     RtlpHpVsContextAllocateInternal
 *     RtlpHpVsContextFree
 *     RtlpHpVsContextFreeInternal
 *     RtlpHpVsContextFreeList
 *     RtlpHpVsContextGrowInPlace
 *     RtlpHpVsSubsegmentCommitPages
 *     RtlPinAtomInAtomTable
 *     RtlpIsLFHZoneAllocation
 *     RtlpLowFragHeapAllocateFromZone
 *     RtlpRegisterLockedMemoryBlockLookaside
 *     RtlpRegisterLockedMemoryZone
 *     RtlpRemoveUserSubFromNameSub
 *     RtlpRemoveVectoredHandler
 *     RtlPrepareForProcessCloning
 *     RtlpSignalSystemDirsModification
 *     RtlpStackDbSegmentFindOrCreate
 *     RtlpStackDbSegmentRemoveRef
 *     RtlpStdLockRelease
 *     RtlpTpIoDllLoaded
 *     RtlpTpIoDllUnloaded
 *     RtlpTpIoLookup
 *     RtlpTpWaitCheckReset
 *     RtlpUnlockHeapManagerForCloning
 *     RtlpUnregisterLockedMemoryBlockLookaside
 *     RtlpUnregisterLockedMemoryZone
 *     RtlpWnfProcessCurrentDescriptor
 *     RtlpWnfRetryTimerCallback
 *     RtlpWnfWalkUserSubscriptionList
 *     RtlQueryAtomInAtomTable
 *     RtlRegisterSecureMemoryCacheCallback
 *     RtlRegisterWait
 *     RtlReleasePath
 *     RtlRemoveInvertedFunctionTable
 *     RtlRemovePointerMapping
 *     RtlRemovePropertyStore
 *     RtlResetMemoryBlockLookaside
 *     RtlResetMemoryZone
 *     RtlSetIoCompletionCallback
 *     RtlSetProtectedPolicy
 *     RtlSetSearchPathMode
 *     RtlSleepConditionVariableSRW
 *     RtlStackDbContextSerialize
 *     RtlStackDbStackAdd
 *     RtlStackDbStackRemove
 *     RtlUnlockMemoryBlockLookaside
 *     RtlUnlockMemoryZone
 *     RtlUnlockModuleSection
 *     RtlUpdateTimer
 *     SbUpdateSwitchContextBasedOnDll
 *     TpAllocPoolInternal
 *     TpDisablePoolCallbackChecks
 *     TppBarrierAdjust
 *     TppCallbackEpilog
 *     TppCancelTimer
 *     TppCleanupGroupAddMember
 *     TppCleanupGroupMemberDestroy
 *     TppCleanupGroupMemberInitialize
 *     TppCleanupGroupRemoveMember
 *     TppDirectExecuteCallback
 *     TppDirectUnposted
 *     TppGetCurrentThreadNumaNode
 *     TppJobpRundownJob
 *     TpPostTask
 *     TppPoolAddWorker
 *     TppPoolpDereferenceGlobalPool
 *     TppPoolpFree
 *     TppPoolpReferenceGlobalPool
 *     TppPoolRemoveWorker
 *     TppPoolUpdateTrimmedWorker
 *     TppPrepareDirectParams
 *     TppQueueRemoveHead
 *     TppSetTimer
 *     TppSingleTimerExpiration
 *     TppStopWaitCallbackGeneration
 *     TppTimerQueueExpiration
 *     TppWaitCompletion
 *     TppWorkerFindTask
 *     TppWorkerThread
 *     TppWorkPost
 *     TpReleaseCleanupGroupMembers
 *     TpReleasePool
 *     TpReleaseWait
 *     TpSetDefaultPoolCpuSets
 *     TpSetDefaultPoolMaxThreads
 *     TpSetDefaultPoolStackInformation
 *     TpSetPoolThreadCpuSets
 *     TpSetTimerEx
 *     TpSetWaitEx
 *     TpStartAsyncIoOperation
 *     TpTimerOutstandingCallbackCount
 *     TpTrimPools
 *     TpWaitForTimer
 *     TpWaitForWait
 *     TpWaitOutstandingCallbackCount
 * Callees:
 *     RtlpWakeSRWLock
 */

void RtlReleaseSRWLockExclusive(PRTL_SRWLOCK SRWLock)
{
  signed __int64 v1; // rax
  signed __int64 v2; // r8
  __int64 v3; // rdx
  signed __int64 v4; // rdx
  signed __int64 v5; // rtt

  v1 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 0LL, 1LL);
  if ( v1 != 1 )
  {
    do
    {
      v2 = v1 & 6;
      v3 = 3LL;
      if ( v2 != 2 )
      {
        v3 = -1LL;
      }
      v4 = v1 + v3;
      v5 = v1;
      v1 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, v4, v1);
    }
    while ( v5 != v1 );
    if ( v2 == 2 )
    {
      RtlpWakeSRWLock((volatile signed __int64 *)SRWLock, v4, 0);
    }
  }
}
