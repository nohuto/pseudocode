/*
 * XREFs of StorRemoveEventQueue
 * Callers:
 *     RaidUnitCompleteRequest
 *     RaUnitRemoveFromPendingList
 * Callees:
 *     StorRemoveEventQueueInternal
 */

void __fastcall StorRemoveEventQueue(_DWORD *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 *v4; // rbx
  KIRQL CurrentIrql; // al
  KSPIN_LOCK *v7; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(unsigned int *)(a2 + 36) + 1LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = (__int64 *)&a1[16 * v2];
  CurrentIrql = KeGetCurrentIrql();
  v7 = (KSPIN_LOCK *)(v4 + 5);
  if ( CurrentIrql == 2 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v7, &LockHandle);
    StorRemoveEventQueueInternal(v4, *a1, (__int64 *)a2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    KeAcquireInStackQueuedSpinLock(v7, &LockHandle);
    StorRemoveEventQueueInternal(v4, *a1, (__int64 *)a2);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
