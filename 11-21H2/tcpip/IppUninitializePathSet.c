/*
 * XREFs of IppUninitializePathSet @ 0x1C0178154
 * Callers:
 *     IppCreateCompartment @ 0x1C00BACB8 (IppCreateCompartment.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C017CB30 (IppCleanupCompartmentWorkerRoutine.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0087A78 (RtlAcquireScalableWriteLock.c)
 */

void __fastcall IppUninitializePathSet(__int64 a1)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireScalableWriteLock(a1, &LockHandle);
  if ( *(_DWORD *)(a1 + 412) )
    RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 384), (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 344));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 384));
}
