/*
 * XREFs of FsLibUnlockRangeExclusive @ 0x1C002157C
 * Callers:
 *     NtfsReleaseRangeInternal @ 0x1C0021614 (NtfsReleaseRangeInternal.c)
 *     FsLibUnlockRange @ 0x1C0070570 (FsLibUnlockRange.c)
 * Callees:
 *     FsLibPrivateUnlockRange @ 0x1C0021744 (FsLibPrivateUnlockRange.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C0070480 (FsLibPrivateCheckWaitingRangeLocks.c)
 */

__int64 __fastcall FsLibUnlockRangeExclusive(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // eax
  unsigned int v5; // edi
  _QWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_QWORD *)(v3 + 16) )
    return 3221225598LL;
  v7[0] = a2;
  v7[1] = a2 + a3 - 1;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
  v4 = FsLibPrivateUnlockRange(*(PVOID *)(v3 + 16));
  v5 = v4;
  if ( v4 == -1073741698 || v4 >= 0 )
  {
    if ( *(_QWORD *)(v3 + 24) )
      FsLibPrivateCheckWaitingRangeLocks(v3, v3, v7);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v5;
}
