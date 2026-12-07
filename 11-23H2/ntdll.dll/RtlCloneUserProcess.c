/*
 * XREFs of RtlCloneUserProcess
 * Callers:
 *     RtlpProcessReflectionStartup
 * Callees:
 *     LdrForkMrdata
 *     LdrpAcquireLoaderLock
 *     LdrpCompleteProcessCloning
 *     LdrpDrainWorkQueue
 *     LdrpLockTlsDelayedReclaimTable
 *     LdrpUnlockTlsDelayedReclaimTable
 *     RtlAcquireReleaseSRWLockExclusive
 *     RtlAcquireSRWLockExclusive
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlLockHeapManagerForCloning
 *     RtlpCreateUserProcess
 *     RtlpFlsCloneComplete
 *     RtlpFlsClonePrepare
 *     RtlReleaseSRWLockExclusive
 *     RtlUnlockHeapManagerForCloning
 *     RtlWakeAllConditionVariable
 */

NTSTATUS RtlCloneUserProcess(
        ULONG ProcessFlags,
        PSECURITY_DESCRIPTOR ProcessSecurityDescriptor,
        PSECURITY_DESCRIPTOR ThreadSecurityDescriptor,
        HANDLE DebugPort,
        PRTL_USER_PROCESS_INFORMATION ProcessInformation)
{
  int v9; // edi
  ULONG v10; // r14d
  ULONG v11; // ebp
  ULONG v12; // ebx
  NTSTATUS v13; // esi
  __int64 v14; // rcx
  NTSTATUS UserProcess; // eax
  int v16; // ebx
  __int64 v17; // rcx
  _OWORD v18[3]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v19; // [rsp+60h] [rbp-38h]

  if ( (ProcessFlags & 0xFFFFFFF8) != 0 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  v9 = 2;
  v10 = ProcessFlags & 1;
  v11 = 2 * (ProcessFlags & 2);
  v12 = ProcessFlags & 4;
  if ( (ProcessFlags & 4) != 0 )
  {
    goto LABEL_9;
  }
  if ( (NtCurrentTeb()->SameTebFlags & 0x1000) == 0 )
  {
    LdrpDrainWorkQueue(0);
    LdrpAcquireLoaderLock();
    RtlEnterCriticalSection(&LdrpWorkQueueLock);
    RtlpFlsClonePrepare();
    RtlEnterCriticalSection(&FastPebLock);
    LdrpLockTlsDelayedReclaimTable();
    RtlAcquireSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
    LdrForkMrdata(0);
    v13 = RtlLockHeapManagerForCloning();
    if ( v13 < 0 )
    {
      LdrForkMrdata(2);
      RtlReleaseSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
      LdrpUnlockTlsDelayedReclaimTable(0);
      RtlLeaveCriticalSection(&FastPebLock);
      RtlpFlsCloneComplete(v14, 0);
      LdrpCompleteProcessCloning(0);
      return v13;
    }
    RtlAcquireSRWLockExclusive(&RtlCriticalSectionLock);
    RtlAcquireSRWLockExclusive(&LdrpForkActiveLock);
    LdrpForkInProgress = 1;
LABEL_9:
    v19 = 0LL;
    v18[1] = (unsigned __int64)ThreadSecurityDescriptor;
    v18[2] = (unsigned __int64)DebugPort;
    UserProcess = RtlpCreateUserProcess(
                    0LL,
                    0LL,
                    v11,
                    v10,
                    (__int64)v18,
                    (__int64)ProcessInformation,
                    1LL,
                    (__int64)ProcessSecurityDescriptor,
                    (__int64)ThreadSecurityDescriptor);
    v13 = UserProcess;
    if ( !v12 )
    {
      if ( UserProcess == STATUS_PROCESS_CLONED )
      {
        RtlCriticalSectionLock.0 = ($2F38BEDF952D5DA5F266621B11247D04)1LL;
        v16 = 1;
        v9 = 1;
        FastPebLock.OwningThread = NtCurrentTeb()->ClientId.UniqueThread;
        FastPebLock.LockCount = -2;
        FastPebLock.RecursionCount = 1;
        FastPebLock.LockSemaphore = 0LL;
      }
      else
      {
        LdrpForkInProgress = 0;
        v16 = 0;
        RtlReleaseSRWLockExclusive(&LdrpForkActiveLock);
      }
      RtlReleaseSRWLockExclusive(&RtlCriticalSectionLock);
      LdrForkMrdata(v9);
      if ( v9 == 1 )
      {
        RtlpProtectedPoliciesSRWLock.0 = ($2F38BEDF952D5DA5F266621B11247D04)1LL;
      }
      else
      {
        RtlReleaseSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
      }
      RtlUnlockHeapManagerForCloning(v16);
      LdrpUnlockTlsDelayedReclaimTable(v16);
      RtlLeaveCriticalSection(&FastPebLock);
      RtlpFlsCloneComplete(v17, v16);
      LdrpCompleteProcessCloning(v16);
      if ( v16 )
      {
        LdrpForkInProgress = 0;
        RtlAcquireReleaseSRWLockExclusive(&LdrpForkActiveLock);
        RtlWakeAllConditionVariable(&LdrpForkConditionVariable);
      }
    }
    return v13;
  }
  return STATUS_POSSIBLE_DEADLOCK;
}
