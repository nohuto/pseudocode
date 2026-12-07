/*
 * XREFs of RtlPrepareForProcessCloning
 * Callers:
 *     <none>
 * Callees:
 *     LdrForkMrdata
 *     LdrpAcquireLoaderLock
 *     LdrpCompleteProcessCloning
 *     LdrpDrainWorkQueue
 *     LdrpLockTlsDelayedReclaimTable
 *     LdrpUnlockTlsDelayedReclaimTable
 *     RtlAcquireSRWLockExclusive
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlLockHeapManagerForCloning
 *     RtlpFlsCloneComplete
 *     RtlpFlsClonePrepare
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlPrepareForProcessCloning(void)
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx
  __int64 v2; // rcx

  if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
  {
    return STATUS_POSSIBLE_DEADLOCK;
  }
  LdrpDrainWorkQueue(0);
  LdrpAcquireLoaderLock();
  RtlEnterCriticalSection(&LdrpWorkQueueLock);
  RtlpFlsClonePrepare();
  RtlEnterCriticalSection(&FastPebLock);
  LdrpLockTlsDelayedReclaimTable();
  RtlAcquireSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
  LdrForkMrdata(0);
  v1 = RtlLockHeapManagerForCloning();
  if ( v1 >= 0 )
  {
    RtlAcquireSRWLockExclusive(&RtlCriticalSectionLock);
    RtlAcquireSRWLockExclusive(&LdrpForkActiveLock);
    result = 0;
    LdrpForkInProgress = 1;
  }
  else
  {
    LdrForkMrdata(2);
    RtlReleaseSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
    LdrpUnlockTlsDelayedReclaimTable(0);
    RtlLeaveCriticalSection(&FastPebLock);
    RtlpFlsCloneComplete(v2, 0);
    LdrpCompleteProcessCloning(0);
    return v1;
  }
  return result;
}
