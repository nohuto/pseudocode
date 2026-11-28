/*
 * XREFs of FlpFlushQueuedPmRemoveOids @ 0x1C0089CF4
 * Callers:
 *     FlUnbindAdapter @ 0x1C00899C0 (FlUnbindAdapter.c)
 *     FlpSetDirectTcpPattern @ 0x1C01BCF5C (FlpSetDirectTcpPattern.c)
 *     FlpSetIpAddress @ 0x1C01C23B0 (FlpSetIpAddress.c)
 * Callees:
 *     FlpFlushQueuedPmRemoveOidsUnderLock @ 0x1C0089DC4 (FlpFlushQueuedPmRemoveOidsUnderLock.c)
 */

void __fastcall FlpFlushQueuedPmRemoveOids(__int64 a1)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
    ;
  FlpFlushQueuedPmRemoveOidsUnderLock(a1, &LockHandle);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
