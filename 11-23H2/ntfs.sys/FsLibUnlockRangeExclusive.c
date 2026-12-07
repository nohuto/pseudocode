/*
 * XREFs of FsLibUnlockRangeExclusive
 * Callers:
 *     FsLibUnlockRange
 *     NtfsReleaseRangeInternal
 * Callees:
 *     FsLibPrivateCheckWaitingRangeLocks
 *     FsLibPrivateUnlockRange
 */

__int64 __fastcall FsLibUnlockRangeExclusive(KSPIN_LOCK **a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // rbx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v7[2]; // [rsp+20h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v3[2] )
  {
    return 3221225598LL;
  }
  v7[0] = a2;
  v7[1] = a2 + a3 - 1;
  KeAcquireInStackQueuedSpinLock(v3, &LockHandle);
  v4 = FsLibPrivateUnlockRange((_QWORD *)v3[2], v7);
  v5 = v4;
  if ( v4 == -1073741698 || v4 >= 0 )
  {
    if ( v3[3] )
    {
      FsLibPrivateCheckWaitingRangeLocks((__int64)v3, (__int64)v3, v7);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v5;
}
