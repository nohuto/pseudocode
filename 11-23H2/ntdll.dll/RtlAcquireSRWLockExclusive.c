/*
 * XREFs of RtlAcquireSRWLockExclusive
 * Callers:
 *     __ft_record_impression
 *     AlpcGetMessageFromCompletionList
 *     EtwDeliverDataBlock
 *     EtwNotificationRegister
 *     EtwNotificationUnregister
 *     EtwpAcquireGuidEntryExclusive
 *     EtwpDereferenceUmGuidEntry
 *     EtwpDisableTraceProviders
 *     EtwpFindGuidEntry
 *     EtwpFindRegistration
 *     EtwpGetNextRegistration
 *     EtwpInsertGuidEntry
 *     EtwpInsertRegistration
 *     EtwpRemoveRegistrationFromTable
 *     EtwProcessPrivateLoggerRequest
 *     EtwpSetProviderTraits
 *     EtwpTrackProviderBinary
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
 *     LdrpLockTlsDelayedReclaimTable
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
 *     RtlAddFunctionTable
 *     RtlAddGrowableFunctionTable
 *     RtlCloneUserProcess
 *     RtlCompareExchangePointerMapping
 *     RtlCompareExchangePropertyStore
 *     RtlCreateTimer
 *     RtlDeleteBarrier
 *     RtlDeleteCriticalSection
 *     RtlDeleteFunctionTable
 *     RtlDeleteGrowableFunctionTable
 *     RtlDeleteTimer
 *     RtlDeleteTimerQueueEx
 *     RtlDeregisterSecureMemoryCacheCallback
 *     RtlDeregisterWaitEx
 *     RtlDestroyMemoryBlockLookaside
 *     RtlDestroyMemoryZone
 *     RtlExtendMemoryZone
 *     RtlFlsSetValue
 *     RtlGetFeatureToggleConfiguration
 *     RtlGrowFunctionTable
 *     RtlInitializeResource
 *     RtlInsertInvertedFunctionTable
 *     RtlInstallFunctionTableCallback
 *     RtlLockHeapManagerForCloning
 *     RtlLockMemoryBlockLookaside
 *     RtlLockMemoryZone
 *     RtlLockModuleSection
 *     RtlpAddDebugInfoToCriticalSection
 *     RtlpAddVectoredHandler
 *     RtlpAddWnfUserSubToNameSub
 *     RtlpCallSecureMemoryCallbacks
 *     RtlpCallVectoredHandlers
 *     RtlpCreateSerializationGroup
 *     RtlpCreateWnfNameSubscription
 *     RtlpCSparseBitmapLock
 *     RtlpDecRefWnfNameSubscription
 *     RtlpDecrementWnfSerializationGroup
 *     RtlpFcChangeRegistrationCallback
 *     RtlpFcInsertChangeRegistration
 *     RtlpFcRemoveChangeRegistration
 *     RtlpFcUpdateLocalConfiguration
 *     RtlpFlsAlloc
 *     RtlpFlsClonePrepare
 *     RtlpFlsDataCleanup
 *     RtlpFlsFree
 *     RtlpGetCachedPath
 *     RtlpGetNormalization
 *     RtlpHeapTrkDereferenceStack
 *     RtlpHeapTrkTrackAdd
 *     RtlpHeapTrkTrackRemove
 *     RtlpHeapTrkTrackRemoveHeap
 *     RtlpHeapTrkTrackStack
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpCustomVaCallbacksRegistrarUnregister
 *     RtlpHpFreeHeap
 *     RtlpHpHeapExtendContext
 *     RtlpHpHeapLock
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
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxAllocatorDereference
 *     RtlpHpVaMgrCtxAllocatorReference
 *     RtlpHpVaMgrCtxFree
 *     RtlpHpVsChunkDecommit
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsContextAllocateInternal
 *     RtlpHpVsContextFree
 *     RtlpHpVsContextFreeInternal
 *     RtlpHpVsContextFreeList
 *     RtlpHpVsContextGrowInPlace
 *     RtlpHpVsSubsegmentCommitPages
 *     RtlpInitializeStaticCriticalSection
 *     RtlpIsLFHZoneAllocation
 *     RtlpLockAtomTable
 *     RtlpLowFragHeapAllocateFromZone
 *     RtlpRegisterLockedMemoryBlockLookaside
 *     RtlpRegisterLockedMemoryZone
 *     RtlpRemoveUserSubFromNameSub
 *     RtlpRemoveVectoredHandler
 *     RtlPrepareForProcessCloning
 *     RtlpSignalSystemDirsModification
 *     RtlpStackDbSegmentFindOrCreate
 *     RtlpStackDbSegmentRemoveRef
 *     RtlpStdLockAcquire
 *     RtlpTpIoDllLoaded
 *     RtlpTpIoDllUnloaded
 *     RtlpTpIoLookup
 *     RtlpTpWaitCheckReset
 *     RtlpUnregisterLockedMemoryBlockLookaside
 *     RtlpUnregisterLockedMemoryZone
 *     RtlpWnfProcessCurrentDescriptor
 *     RtlpWnfRetryTimerCallback
 *     RtlpWnfWalkUserSubscriptionList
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
 *     TppTimerpStopCallbackGeneration
 *     TppTimerQueueExpiration
 *     TppWaitCompletion
 *     TppWorkerFindTask
 *     TppWorkerThread
 *     TppWorkPost
 *     TpReleaseCleanupGroupMembers
 *     TpReleasePool
 *     TpReleaseTimer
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
 *     NtWaitForAlertByThreadId
 *     RtlBackoff
 *     RtlpOptimizeSRWLockList
 *     RtlpWaitCouldDeadlock
 *     ZwTerminateProcess
 */

void RtlAcquireSRWLockExclusive(PRTL_SRWLOCK SRWLock)
{
  unsigned __int64 i; // rdx
  unsigned __int64 Value; // rdi
  bool v4; // cl
  __int64 v5; // rdx
  bool v6; // zf
  signed __int64 v7; // rax
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 *v14; // [rsp+28h] [rbp-40h]
  __int64 v15; // [rsp+30h] [rbp-38h]
  void *UniqueThread; // [rsp+38h] [rbp-30h]
  int v17; // [rsp+40h] [rbp-28h]
  signed __int32 v18[3]; // [rsp+44h] [rbp-24h] BYREF
  unsigned int v19; // [rsp+70h] [rbp+8h] BYREF

  v19 = 0;
  if ( _interlockedbittestandset64((volatile signed __int32 *)SRWLock, 0LL) )
  {
    Value = SRWLock->Value;
    while ( 1 )
    {
      if ( (Value & 1) != 0 )
      {
        if ( RtlpWaitCouldDeadlock() )
        {
          ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, STATUS_THREAD_IS_TERMINATING);
        }
        UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
        v4 = 0;
        v18[0] = 3;
        v15 = 0LL;
        if ( (Value & 2) != 0 )
        {
          v14 = 0LL;
          v17 = -1;
          v13 = Value & 0xFFFFFFFFFFFFFFF0uLL;
          i = (unsigned __int64)&v13 | Value & 8 | 7;
          v4 = (Value & 4) == 0;
        }
        else
        {
          v5 = 11LL;
          v14 = &v13;
          v17 = Value >> 4;
          if ( v17 <= 1 )
          {
            v5 = 3LL;
          }
          i = (unsigned __int64)&v13 | v5;
          if ( !(unsigned int)(Value >> 4) )
          {
            v17 = -2;
          }
        }
        v7 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, i, Value);
        v6 = Value == v7;
        Value = v7;
        if ( !v6 )
        {
          goto LABEL_13;
        }
        if ( v4 )
        {
          RtlpOptimizeSRWLockList((volatile signed __int64 *)SRWLock, i);
        }
        if ( SharedUserData.UnparkedProcessorCount > 1u )
        {
          if ( SharedUserData.ProcessorFeatures[35] )
          {
            v9 = __rdtsc();
            v10 = v9 + (unsigned int)SRWLockSpinCycleCount;
            while ( 1 )
            {
              i = 0LL;
              __asm { monitorx rax, rcx, rdx }
              if ( (v18[0] & 2) == 0 )
              {
                break;
              }
              v11 = v9;
              v12 = __rdtsc();
              i = (unsigned __int64)HIDWORD(v12) << 32;
              v9 = v12;
              if ( v12 <= v11 || v12 >= v10 )
              {
                break;
              }
              __asm { mwaitx  rax, rcx, rbx }
            }
          }
          else
          {
            for ( i = 0LL;
                  (v18[0] & 2) != 0 && (_DWORD)i != SRWLockSpinCycleCount / (unsigned int)SharedUserData.CyclesPerYield;
                  i = (unsigned int)(i + 1) )
            {
              _mm_pause();
            }
          }
        }
        if ( _interlockedbittestandreset(v18, 1u) )
        {
          do
          {
            NtWaitForAlertByThreadId(SRWLock, 0LL);
          }
          while ( (v18[0] & 4) == 0 );
        }
      }
      else
      {
        if ( Value == _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, Value + 1, Value) )
        {
          return;
        }
LABEL_13:
        RtlBackoff(&v19, i);
        _m_prefetchw(SRWLock);
        Value = SRWLock->Value;
      }
    }
  }
}
