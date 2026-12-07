/*
 * XREFs of CiThreadIncrementScheduledCount
 * Callers:
 *     CiProcessSuspend
 *     CiThreadCreate
 * Callees:
 *     CiNdisUpdateThrottleState
 */

void __fastcall CiThreadIncrementScheduledCount(__int64 a1)
{
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 64) + 3LL) & 1) != 0 )
  {
    ExAcquirePushLockExclusiveEx(&CiThreadCountLock, 0);
    unk_1C0007118 = KeGetCurrentThread();
    if ( ++CiScheduledThreadCount == 1 )
    {
      CiNdisUpdateThrottleState();
    }
    unk_1C0007118 = 0LL;
    ExReleasePushLockExclusiveEx(&CiThreadCountLock, 0);
  }
}
