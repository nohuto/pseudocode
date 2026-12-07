/*
 * XREFs of RaidAdapterEnableQosWaitTimeoutCheck
 * Callers:
 *     RaUnitSetQOSIoctl
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidAdapterEnableQosWaitTimeoutCheck(__int64 a1)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 5456), &LockHandle);
  if ( !*(_DWORD *)(a1 + 5464) )
  {
    KeSetCoalescableTimer((PKTIMER)(a1 + 5328), (LARGE_INTEGER)-5000000LL, 0x1F4u, 0x32u, (PKDPC)(a1 + 5392));
  }
  ++*(_DWORD *)(a1 + 5464);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
