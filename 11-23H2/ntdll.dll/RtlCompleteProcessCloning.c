/*
 * XREFs of RtlCompleteProcessCloning
 * Callers:
 *     <none>
 * Callees:
 *     LdrForkMrdata
 *     LdrpCompleteProcessCloning
 *     LdrpUnlockTlsDelayedReclaimTable
 *     RtlAcquireReleaseSRWLockExclusive
 *     RtlLeaveCriticalSection
 *     RtlpFlsCloneComplete
 *     RtlReleaseSRWLockExclusive
 *     RtlUnlockHeapManagerForCloning
 *     RtlWakeAllConditionVariable
 */

NTSTATUS RtlCompleteProcessCloning(LOGICAL Completed)
{
  int v2; // edi
  void *UniqueThread; // rdx
  __int64 v4; // rcx
  NTSTATUS result; // eax

  if ( Completed )
  {
    RtlCriticalSectionLock.0 = ($2F38BEDF952D5DA5F266621B11247D04)1LL;
    v2 = 1;
    UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
    FastPebLock.LockSemaphore = 0LL;
    FastPebLock.OwningThread = UniqueThread;
    FastPebLock.LockCount = -2;
    FastPebLock.RecursionCount = 1;
  }
  else
  {
    LdrpForkInProgress = 0;
    v2 = 2;
    RtlReleaseSRWLockExclusive(&LdrpForkActiveLock);
  }
  RtlReleaseSRWLockExclusive(&RtlCriticalSectionLock);
  LdrForkMrdata(v2);
  if ( v2 == 1 )
  {
    RtlpProtectedPoliciesSRWLock.0 = ($2F38BEDF952D5DA5F266621B11247D04)1LL;
  }
  else
  {
    RtlReleaseSRWLockExclusive(&RtlpProtectedPoliciesSRWLock);
  }
  RtlUnlockHeapManagerForCloning(Completed);
  LdrpUnlockTlsDelayedReclaimTable(Completed);
  RtlLeaveCriticalSection(&FastPebLock);
  RtlpFlsCloneComplete(v4, Completed);
  result = LdrpCompleteProcessCloning(Completed);
  if ( Completed )
  {
    LdrpForkInProgress = 0;
    RtlAcquireReleaseSRWLockExclusive(&LdrpForkActiveLock);
    RtlWakeAllConditionVariable(&LdrpForkConditionVariable);
  }
  return result;
}
