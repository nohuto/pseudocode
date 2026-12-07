/*
 * XREFs of FlpFlushQueuedPmRemoveOids
 * Callers:
 *     FlpSetDirectTcpPattern
 *     FlpSetIpAddress
 *     FlUnbindAdapter
 * Callees:
 *     FlpFlushQueuedPmRemoveOidsUnderLock
 */

void __fastcall FlpFlushQueuedPmRemoveOids(__int64 a1)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
  {
    ;
  }
  FlpFlushQueuedPmRemoveOidsUnderLock(a1, &LockHandle);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
