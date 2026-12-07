/*
 * XREFs of RtlReleaseSRWLockShared
 * Callers:
 *     _LdrpInitialize
 *     EtwDeliverDataBlock
 *     EtwEnumerateProcessRegGuids
 *     EtwpCheckForPrivatePreEnable
 *     EtwpGetNextRegistration
 *     LdrpAllocateTls
 *     LdrpCallTlsInitializers
 *     LdrpFreeTls
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpGetFromMUIMemCache
 *     LdrpUnlockTlsDelayedReclaimTable
 *     RtlCheckHeldCriticalSections
 *     RtlGetFeatureToggleConfiguration
 *     RtlpComputeDllPath
 *     RtlpComputeDllPathWithOptions
 *     RtlpComputeExePath
 *     RtlpComputeSearchPath
 *     RtlpCreateSerializationGroup
 *     RtlpCreateWnfNameSubscription
 *     RtlpCSparseBitmapUnlock
 *     RtlpFcWnfCallback
 *     RtlpFlsDataCleanup
 *     RtlpFlsFree
 *     RtlpHpLargeAllocSetExtraPresent
 *     RtlpHpLargeAllocSize
 *     RtlpHpLfhContextCompact
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSlotAllocate
 *     RtlpHpLfhSubsegmentCreate
 *     RtlpHpLfhSubsegmentFreeBlock
 *     RtlpHpLfhSubsegmentWalk
 *     RtlpHpStackTraceAddStack
 *     RtlpHpStackTraceHeapSerialize
 *     RtlpHpStackTraceRemoveStack
 *     RtlpHpStackTraceSerialize
 *     RtlpHpTagContextUpdate
 *     RtlpHpTagQueryTags
 *     RtlpHpVaMgrCtxAlloc
 *     RtlpLookupDynamicFunctionEntry
 *     RtlPosixBarrier
 *     RtlpStackDbSegmentFindOrCreate
 *     RtlpWnfCalculateAndSetNextTimer
 *     RtlpWnfProcessCurrentDescriptor
 *     RtlpWnfRetryTimerCallback
 *     RtlpxLookupFunctionTable
 *     RtlQueryCriticalSectionOwner
 *     RtlQueryPointerMapping
 *     RtlQueryProcessLockInformation
 *     RtlQueryPropertyStore
 *     RtlQueryProtectedPolicy
 *     RtlSleepConditionVariableSRW
 *     RtlStackDbStackAdd
 *     SbAtomicCaptureContextGuid
 *     TpAllocPoolInternal
 *     TppBarrierAdjust
 *     TpPoolReferenceExistingGlobalPool
 *     TppPoolpReferenceGlobalPool
 *     TppWorkerThread
 *     TpTrimPools
 * Callees:
 *     RtlpWakeSRWLock
 *     RtlRaiseStatus
 */

void RtlReleaseSRWLockShared(PRTL_SRWLOCK SRWLock)
{
  signed __int64 v2; // rax
  signed __int64 v3; // r8
  signed __int64 v4; // rtt
  __int64 v5; // r8
  __int64 v6; // rdx
  signed __int64 v7; // rcx
  signed __int64 v8; // rdx
  signed __int64 v9; // rtt
  _QWORD *i; // rcx
  __int64 v11; // rdx

  v2 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 0LL, 17LL);
  if ( v2 != 17 )
  {
    if ( (v2 & 1) == 0 )
    {
      RtlRaiseStatus(STATUS_RESOURCE_NOT_OWNED);
    }
    while ( (v2 & 2) == 0 )
    {
      v3 = 0LL;
      if ( (v2 & 0xFFFFFFFFFFFFFFF0uLL) != 0x10 )
      {
        v3 = v2 - 16;
      }
      v4 = v2;
      v2 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, v3, v2);
      if ( v4 == v2 )
      {
        return;
      }
    }
    if ( (v2 & 8) != 0 )
    {
      for ( i = (_QWORD *)(v2 & 0xFFFFFFFFFFFFFFF0uLL); ; i = (_QWORD *)*i )
      {
        v11 = i[1];
        if ( v11 )
        {
          break;
        }
      }
      if ( _InterlockedDecrement((volatile signed __int32 *)(v11 + 32)) > 0 )
      {
        return;
      }
      v5 = -9LL;
    }
    else
    {
      v5 = -1LL;
    }
    do
    {
      v6 = v5 + 4;
      v7 = v2 & 6;
      if ( v7 != 2 )
      {
        v6 = v5;
      }
      v8 = v2 + v6;
      v9 = v2;
      v2 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, v8, v2);
    }
    while ( v9 != v2 );
    if ( v7 == 2 )
    {
      RtlpWakeSRWLock((volatile signed __int64 *)SRWLock, v8, 0);
    }
  }
}
