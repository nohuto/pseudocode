/*
 * XREFs of IppUninitializePathSet
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine
 *     IppCreateCompartment
 * Callees:
 *     RtlAcquireScalableWriteLock
 */

void __fastcall IppUninitializePathSet(__int64 a1)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireScalableWriteLock(a1, &LockHandle);
  if ( *(_DWORD *)(a1 + 412) )
  {
    RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 384), (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 344));
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 384));
}
