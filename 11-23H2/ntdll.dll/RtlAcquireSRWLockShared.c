/*
 * XREFs of RtlAcquireSRWLockShared
 * Callers:
 *     _LdrpInitialize
 *     EtwpCheckForPrivatePreEnable
 *     LdrpAllocateTls
 *     LdrpCallTlsInitializers
 *     LdrpFreeTls
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpGetFromMUIMemCache
 *     LdrpLockTlsDelayedReclaimTable
 *     RtlCheckHeldCriticalSections
 *     RtlGetFeatureToggleConfiguration
 *     RtlpComputeDllPath
 *     RtlpComputeDllPathWithOptions
 *     RtlpComputeExePath
 *     RtlpComputeSearchPath
 *     RtlpCreateSerializationGroup
 *     RtlpCreateWnfNameSubscription
 *     RtlpCSparseBitmapLock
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
 *     NtWaitForAlertByThreadId
 *     RtlBackoff
 *     RtlpOptimizeSRWLockList
 *     RtlpWaitCouldDeadlock
 *     ZwTerminateProcess
 */

void RtlAcquireSRWLockShared(PRTL_SRWLOCK SRWLock)
{
  unsigned __int64 i; // rdx
  unsigned __int64 Value; // rdi
  signed __int64 v4; // rcx
  void *UniqueThread; // rcx
  bool v6; // cl
  bool v7; // zf
  signed __int64 v8; // rax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int64 *v15; // [rsp+28h] [rbp-28h]
  __int64 v16; // [rsp+30h] [rbp-20h]
  void *v17; // [rsp+38h] [rbp-18h]
  int v18; // [rsp+40h] [rbp-10h]
  signed __int32 v19[3]; // [rsp+44h] [rbp-Ch] BYREF
  unsigned int v20; // [rsp+70h] [rbp+20h] BYREF

  v20 = 0;
  Value = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 17LL, 0LL);
  if ( Value )
  {
    while ( 1 )
    {
      if ( (Value & 1) != 0 && ((Value & 2) != 0 || (Value & 0xFFFFFFFFFFFFFFF0uLL) == 0) )
      {
        if ( RtlpWaitCouldDeadlock() )
        {
          ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, STATUS_THREAD_IS_TERMINATING);
        }
        UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
        v16 = 0LL;
        v17 = UniqueThread;
        v6 = 0;
        v19[0] = 2;
        if ( (Value & 2) != 0 )
        {
          v15 = 0LL;
          v18 = -1;
          v14 = Value & 0xFFFFFFFFFFFFFFF0uLL;
          i = (unsigned __int64)&v14 | Value & 8 | 7;
          v6 = (Value & 4) == 0;
        }
        else
        {
          v18 = -2;
          v15 = &v14;
          i = (unsigned __int64)&v14 + 3;
        }
        v8 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, i, Value);
        v7 = Value == v8;
        Value = v8;
        if ( !v7 )
        {
          goto LABEL_9;
        }
        if ( v6 )
        {
          RtlpOptimizeSRWLockList((volatile signed __int64 *)SRWLock, i);
        }
        if ( SharedUserData.UnparkedProcessorCount > 1u )
        {
          if ( SharedUserData.ProcessorFeatures[35] )
          {
            v10 = __rdtsc();
            v11 = v10 + (unsigned int)SRWLockSpinCycleCount;
            while ( 1 )
            {
              i = 0LL;
              __asm { monitorx rax, rcx, rdx }
              if ( (v19[0] & 2) == 0 )
              {
                break;
              }
              v12 = v10;
              v13 = __rdtsc();
              i = (unsigned __int64)HIDWORD(v13) << 32;
              v10 = v13;
              if ( v13 <= v12 || v13 >= v11 )
              {
                break;
              }
              __asm { mwaitx  rax, rcx, rbx }
            }
          }
          else
          {
            for ( i = 0LL;
                  (v19[0] & 2) != 0 && (_DWORD)i != SRWLockSpinCycleCount / (unsigned int)SharedUserData.CyclesPerYield;
                  i = (unsigned int)(i + 1) )
            {
              _mm_pause();
            }
          }
        }
        if ( _interlockedbittestandreset(v19, 1u) )
        {
          do
          {
            NtWaitForAlertByThreadId(SRWLock, 0LL);
          }
          while ( (v19[0] & 4) == 0 );
        }
      }
      else
      {
        v4 = (Value | 1) + 16;
        if ( (Value & 2) != 0 )
        {
          v4 = Value | 1;
        }
        if ( Value == _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, v4, Value) )
        {
          return;
        }
LABEL_9:
        RtlBackoff(&v20, i);
        _m_prefetchw(SRWLock);
        Value = SRWLock->Value;
      }
    }
  }
}
