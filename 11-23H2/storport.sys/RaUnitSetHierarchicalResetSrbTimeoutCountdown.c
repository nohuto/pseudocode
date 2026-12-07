/*
 * XREFs of RaUnitSetHierarchicalResetSrbTimeoutCountdown
 * Callers:
 *     RaidUnitHierarchicalReset
 * Callees:
 *     <none>
 */

void __fastcall RaUnitSetHierarchicalResetSrbTimeoutCountdown(__int64 a1, int a2)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 1840), &LockHandle);
  *(_DWORD *)(a1 + 1828) = a2;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
