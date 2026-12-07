/*
 * XREFs of ExpWorkerFactoryDeferredThreadCreation
 * Callers:
 *     ExpWorkerFactoryManagerThread
 * Callees:
 *     ExpWorkerFactoryCheckCreate
 *     KeAcquireInStackQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     RtlpInterlockedFlushSList
 */

LONG_PTR ExpWorkerFactoryDeferredThreadCreation()
{
  LONG_PTR result; // rax
  _QWORD *v1; // rdi
  _QWORD *v2; // rbx
  _SLIST_ENTRY *v3; // r8
  __int64 v4; // r9
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  ExpWorkerFactoryThreadCreationState = 0;
  result = (LONG_PTR)RtlpInterlockedFlushSList(&ExpWorkerFactoryThreadCreationList);
  v1 = (_QWORD *)result;
  if ( result )
  {
    do
    {
      v2 = v1;
      v1 = (_QWORD *)*v1;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2[2], &LockHandle);
      *((_DWORD *)v2 + 102) &= ~8u;
      LOBYTE(v3) = 1;
      ExpWorkerFactoryCheckCreate(v2, (__int128 *)&LockHandle, v3, v4);
      result = ObfDereferenceObjectWithTag(v2, 'tlfD');
    }
    while ( v1 );
  }
  return result;
}
