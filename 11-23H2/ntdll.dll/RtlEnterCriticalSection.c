/*
 * XREFs of RtlEnterCriticalSection
 * Callers:
 *     AVrfDllLoadNotification
 *     AVrfDllUnloadNotification
 *     AVrfInternalHeapFreeNotification
 *     EtwpAllocateFreeBuffers
 *     EtwpBufferingModeFlush
 *     EtwpFlushActiveBuffers
 *     EtwpSwitchBuffer
 *     LdrAddLoadAsDataTable
 *     LdrpAcquireLoaderLock
 *     LdrpCheckForRetryLoading
 *     LdrpCorInitialize
 *     LdrpCreateSoftwareEnclave
 *     LdrpDeleteEnclave
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpDynamicShimModule
 *     LdrpGetLoadAsEntry
 *     LdrpLoadShimEngine
 *     LdrpObtainLockedEnclave
 *     LdrpProcessWork
 *     LdrpQueueWork
 *     LdrpSendDllNotifications
 *     LdrpSendPostSnapNotifications
 *     LdrpUnloadNode
 *     LdrpWorkCallback
 *     LdrRegisterDllNotification
 *     LdrRemoveLoadAsDataTable
 *     LdrShutdownThread
 *     LdrUnregisterDllNotification
 *     RtlAcquirePebLock
 *     RtlCloneUserProcess
 *     RtlCompactHeap
 *     RtlCreateEnvironmentEx
 *     RtlCreateProcessParametersInternal
 *     RtlCreateTagHeap
 *     RtlDebugAllocateHeap
 *     RtlDebugCompactHeap
 *     RtlDebugCreateTagHeap
 *     RtlDebugFreeHeap
 *     RtlDebugGetUserInfoHeap
 *     RtlDebugQueryTagHeap
 *     RtlDebugReAllocateHeap
 *     RtlDebugSetUserFlagsHeap
 *     RtlDebugSetUserValueHeap
 *     RtlDebugSizeHeap
 *     RtlDebugZeroHeap
 *     RtlExitUserProcess
 *     RtlGetProcessPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUserInfoHeap
 *     RtlLockHeap
 *     RtlLockHeapManagerForCloning
 *     RtlpActivateLowFragmentationHeap
 *     RtlpAffinitizeSegmentInfoForBucket
 *     RtlpAllocateHeap
 *     RtlpAllocateUserBlockFromHeap
 *     RtlpCleanupRegistryKeys
 *     RtlpComputePath
 *     RtlpCreateProcessRegistryInfo
 *     RtlpEnsureLiveDeadListsInitialized
 *     RtlpEnumProcessHeaps
 *     RtlpFreeHeap
 *     RtlpFreeUserBlock
 *     RtlpMoveActCtxToFreeList
 *     RtlpMoveHeapBetweenLists
 *     RtlpPlaceActivationContextOnLiveList
 *     RtlpQueryExtendedHeapInformation
 *     RtlpQueryPseudoEnvironmentVariable
 *     RtlpReAllocateHeap
 *     RtlpReAllocateHeapInternal
 *     RtlpReferenceCurrentDirectory
 *     RtlPrepareForProcessCloning
 *     RtlProtectHeap
 *     RtlpSetProcMergedLangList
 *     RtlpSetProcUserMachineLangList
 *     RtlpSetRequestedFrontEndHeap
 *     RtlpSetupExtendedBlock
 *     RtlQueryEnvironmentVariable
 *     RtlQueryProcessHeapInformation
 *     RtlQueryTagHeap
 *     RtlSetCurrentDirectory_U
 *     RtlSetCurrentEnvironment
 *     RtlSetEnvironmentStrings
 *     RtlSetEnvironmentVar
 *     RtlSetHeapDebuggingInformation
 *     RtlSetHeapInformation
 *     RtlSetProcessPreferredUILanguages
 *     RtlSetUserFlagsHeap
 *     RtlSetUserValueHeap
 *     RtlSleepConditionVariableCS
 *     RtlTraceDatabaseAdd
 *     RtlTraceDatabaseEnumerate
 *     RtlTraceDatabaseFind
 *     RtlTraceDatabaseLock
 *     RtlTraceDatabaseValidate
 *     RtlUpdateProcessRegistryInfo
 *     RtlValidateHeap
 *     RtlZeroHeap
 *     sxsisol_ExpandEnvironmentStrings_UEx
 * Callees:
 *     RtlpEnterCriticalSectionContended
 */

NTSTATUS RtlEnterCriticalSection(PRTL_CRITICAL_SECTION CriticalSection)
{
  struct _TEB *v1; // rax
  signed __int8 v2; // cf
  void *UniqueThread; // rax
  NTSTATUS result; // eax

  v1 = NtCurrentTeb();
  v2 = _interlockedbittestandreset(&CriticalSection->LockCount, 0);
  UniqueThread = v1->ClientId.UniqueThread;
  if ( v2 )
  {
    CriticalSection->OwningThread = UniqueThread;
    result = 0;
    CriticalSection->RecursionCount = 1;
  }
  else if ( CriticalSection->OwningThread == UniqueThread )
  {
    ++CriticalSection->RecursionCount;
    return 0;
  }
  else
  {
    return RtlpEnterCriticalSectionContended((unsigned __int64)CriticalSection);
  }
  return result;
}
