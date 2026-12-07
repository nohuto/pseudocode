/*
 * XREFs of RtlTryEnterCriticalSection
 * Callers:
 *     LdrpTryAcquireLoaderLock
 *     RtlLockHeapManagerForCloning
 *     RtlpAllocateHeap
 *     RtlpFlushHeap
 *     RtlpFreeHeap
 *     RtlpReAllocateHeap
 *     RtlTryAcquirePebLock
 * Callees:
 *     <none>
 */

LOGICAL RtlTryEnterCriticalSection(PRTL_CRITICAL_SECTION CriticalSection)
{
  struct _TEB *v1; // rax
  signed __int8 v2; // cf
  void *UniqueThread; // rax
  LOGICAL result; // eax

  v1 = NtCurrentTeb();
  v2 = _interlockedbittestandreset(&CriticalSection->LockCount, 0);
  UniqueThread = v1->ClientId.UniqueThread;
  if ( v2 )
  {
    CriticalSection->OwningThread = UniqueThread;
    result = 1;
    CriticalSection->RecursionCount = 1;
  }
  else if ( CriticalSection->OwningThread == UniqueThread )
  {
    ++CriticalSection->RecursionCount;
    return 1;
  }
  else
  {
    return 0;
  }
  return result;
}
