/*
 * XREFs of CiThreadDecrementScheduledCount
 * Callers:
 *     CiProcessSuspend
 *     CiThreadCleanup
 * Callees:
 *     CiNdisUpdateThrottleState
 */

void __fastcall CiThreadDecrementScheduledCount(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  bool v2; // zf

  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 64) + 3LL) & 1) != 0 )
  {
    ExAcquirePushLockExclusiveEx(&CiThreadCountLock, 0);
    CurrentThread = KeGetCurrentThread();
    v2 = CiScheduledThreadCount-- == 1;
    unk_1C0007118 = CurrentThread;
    if ( v2 )
    {
      CiNdisUpdateThrottleState();
    }
    unk_1C0007118 = 0LL;
    ExReleasePushLockExclusiveEx(&CiThreadCountLock, 0);
  }
}
