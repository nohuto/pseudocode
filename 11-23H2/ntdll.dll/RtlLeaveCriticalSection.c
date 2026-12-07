/*
 * XREFs of RtlLeaveCriticalSection
 * Callers:
 *     AVrfDllLoadNotification
 *     AVrfDllUnloadNotification
 *     AVrfInternalHeapFreeNotification
 *     EtwpAllocateFreeBuffers
 *     EtwpBufferingModeFlush
 *     EtwpFlushActiveBuffers
 *     EtwpSwitchBuffer
 *     LdrAddLoadAsDataTable
 *     LdrDeleteEnclave
 *     LdrGetProcedureAddressForCaller
 *     LdrInitializeEnclave
 *     LdrIsEnclaveAddress
 *     LdrLoadEnclaveModule
 *     LdrpCheckForRetryLoading
 *     LdrpCompleteProcessCloning
 *     LdrpCorInitialize
 *     LdrpCreateSoftwareEnclave
 *     LdrpDeleteEnclave
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpDynamicShimModule
 *     LdrpGetFileSizeFromLoadAsDataTable
 *     LdrpGetLoadAsEntry
 *     LdrpIssueEnclaveCall
 *     LdrpLoadShimEngine
 *     LdrpObtainLockedEnclave
 *     LdrpProcessWork
 *     LdrpQueueWork
 *     LdrpReleaseLoaderLock
 *     LdrpSendDllNotifications
 *     LdrpSendPostSnapNotifications
 *     LdrpUnloadNode
 *     LdrpWorkCallback
 *     LdrRegisterDllNotification
 *     LdrRemoveLoadAsDataTable
 *     LdrShutdownThread
 *     LdrUnregisterDllNotification
 *     RtlCloneUserProcess
 *     RtlCompleteProcessCloning
 *     RtlCreateEnvironmentEx
 *     RtlCreateProcessParametersInternal
 *     RtlExitUserProcess
 *     RtlGetCurrentDirectory_U
 *     RtlGetFullPathName_Ustr
 *     RtlGetProcessPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlpCheckForSameCurdir
 *     RtlpCleanupRegistryKeys
 *     RtlpComputePath
 *     RtlpCreateProcessRegistryInfo
 *     RtlpDosPathNameToRelativeNtPathName
 *     RtlpEnsureLiveDeadListsInitialized
 *     RtlpMoveActCtxToFreeList
 *     RtlpPlaceActivationContextOnLiveList
 *     RtlpQueryExtendedHeapInformation
 *     RtlpQueryPseudoEnvironmentVariable
 *     RtlpReferenceCurrentDirectory
 *     RtlPrepareForProcessCloning
 *     RtlpSetProcMergedLangList
 *     RtlpSetProcUserMachineLangList
 *     RtlQueryEnvironmentVariable
 *     RtlReleasePebLock
 *     RtlSetCurrentDirectory_U
 *     RtlSetCurrentEnvironment
 *     RtlSetEnvironmentStrings
 *     RtlSetEnvironmentVar
 *     RtlSetProcessPreferredUILanguages
 *     RtlSleepConditionVariableCS
 *     RtlTraceDatabaseAdd
 *     RtlTraceDatabaseEnumerate
 *     RtlTraceDatabaseFind
 *     RtlTraceDatabaseUnlock
 *     RtlTraceDatabaseValidate
 *     RtlUpdateProcessRegistryInfo
 *     sxsisol_ExpandEnvironmentStrings_UEx
 *     TppCallbackEpilog
 * Callees:
 *     RtlpCreateDeferredCriticalSectionEvent
 *     RtlpNotOwnerCriticalSection
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     ZwSetEvent
 */

NTSTATUS RtlLeaveCriticalSection(PRTL_CRITICAL_SECTION CriticalSection)
{
  signed __int32 LockCount; // esi
  void *LockSemaphore; // r9
  unsigned int v6; // ecx
  int v7; // r8d
  unsigned __int64 v8; // rax
  unsigned int v9; // eax
  unsigned int i; // r8d
  int v11; // eax
  signed __int32 v12[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( CriticalSection->RecursionCount-- != 1 )
  {
    return 0;
  }
  CriticalSection->OwningThread = 0LL;
  LockCount = _InterlockedCompareExchange(&CriticalSection->LockCount, -1, -2);
  if ( LockCount == -2 )
  {
    return 0;
  }
  if ( (CriticalSection->LockCount & 1) != 0 )
  {
    RtlpNotOwnerCriticalSection(CriticalSection);
  }
  LockSemaphore = CriticalSection->LockSemaphore;
  if ( !LockSemaphore )
  {
    LockSemaphore = RtlpCreateDeferredCriticalSectionEvent((__int64)CriticalSection);
  }
  v6 = 0;
  while ( LockCount != _InterlockedCompareExchange(
                         &CriticalSection->LockCount,
                         (LockCount & 2 | 1) + LockCount,
                         LockCount) )
  {
    v7 = v6;
    if ( v6 )
    {
      if ( v6 < 0x1FFF )
      {
        v7 = 2 * v6;
      }
    }
    else
    {
      if ( NtCurrentTeb()->ProcessEnvironmentBlock->NumberOfProcessors == 1 )
      {
        goto LABEL_18;
      }
      v7 = 64;
    }
    v6 = v7;
    v8 = __rdtsc();
    v9 = 10 * (((v7 - 1) & (unsigned int)v8) + v7) / SharedUserData.CyclesPerYield;
    for ( i = 0; i < v9; ++i )
    {
      _mm_pause();
    }
LABEL_18:
    _m_prefetchw(&CriticalSection->LockCount);
    LockCount = CriticalSection->LockCount;
  }
  if ( (LockCount & 2) != 0 )
  {
    if ( LockSemaphore == (void *)-1LL )
    {
      _InterlockedOr(v12, 0);
      RtlpWakeByAddress((unsigned __int64)&CriticalSection->LockCount, 0);
    }
    else
    {
      v11 = ZwSetEvent(LockSemaphore, 0LL);
      if ( v11 < 0 )
      {
        RtlRaiseStatus(v11);
      }
    }
  }
  return 0;
}
