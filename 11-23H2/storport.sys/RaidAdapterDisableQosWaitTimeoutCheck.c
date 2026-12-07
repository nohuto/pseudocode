/*
 * XREFs of RaidAdapterDisableQosWaitTimeoutCheck
 * Callers:
 *     RaidDeleteUnit
 *     RaidUnitDisableWaitCheckTimer
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidAdapterDisableQosWaitTimeoutCheck(__int64 a1)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 5456), &LockHandle);
  if ( *(_DWORD *)(a1 + 5464) == 1 )
  {
    KeCancelTimer((PKTIMER)(a1 + 5328));
  }
  --*(_DWORD *)(a1 + 5464);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
