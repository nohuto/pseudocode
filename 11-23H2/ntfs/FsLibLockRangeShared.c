/*
 * XREFs of FsLibLockRangeShared @ 0x1C00218FC
 * Callers:
 *     NtfsAcquireRange @ 0x1C00217C8 (NtfsAcquireRange.c)
 * Callees:
 *     FsLibPrivateInsertRangeLockShared @ 0x1C0021A4C (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibPrivateSearchArrayForRange @ 0x1C0021CB4 (FsLibPrivateSearchArrayForRange.c)
 *     FsLibPrivateInitializeRangeLock @ 0x1C00225D0 (FsLibPrivateInitializeRangeLock.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     FsLibInsertWaitingLock @ 0x1C003EA5E (FsLibInsertWaitingLock.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C0070450 (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 */

__int64 __fastcall FsLibLockRangeShared(KSPIN_LOCK **a1, unsigned __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned __int64 v5; // r15
  KSPIN_LOCK *v9; // rbx
  KSPIN_LOCK v10; // rcx
  unsigned int inserted; // ebx
  __int64 result; // rax
  _QWORD *v13; // rax
  __int64 v14; // r8
  KSPIN_LOCK *v15; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v17[2]; // [rsp+48h] [rbp-18h] BYREF

  v5 = a2 + a3 - 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v5 < a2 && a3 )
    return 3221225889LL;
  v9 = *a1;
  if ( *a1 )
  {
LABEL_3:
    v17[0] = a2;
    v17[1] = v5;
    if ( !v9[1] )
    {
      KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
      if ( !v9[1] )
      {
        v13 = ExAllocateFromNPagedLookasideList(&FsLibRangeLockIntLookasideList);
        v9[1] = (KSPIN_LOCK)v13;
        if ( !v13 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return 3221225626LL;
        }
        v13[1] = 0LL;
        *(_QWORD *)v9[1] = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( !v9[3] || (a4 & 2) != 0 )
    {
      KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
      v10 = v9[2];
    }
    else
    {
      KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
      v15 = v9;
      if ( v9[3] )
      {
        LOBYTE(v14) = a4;
        if ( !(unsigned __int8)FsLibPrivateCheckFirstWaitingRangeLockForAccess(v9, v17, v14) )
          goto LABEL_24;
        v15 = v9;
      }
      v10 = v15[2];
    }
    if ( (unsigned __int8)FsLibPrivateSearchArrayForRange(v10, v17) )
    {
      inserted = FsLibPrivateInsertRangeLockShared(v9, v17, a5);
LABEL_8:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return inserted;
    }
LABEL_24:
    if ( a4 < 0 )
      return FsLibInsertWaitingLock(v9, v17, (unsigned int)a4, &LockHandle, a5);
    inserted = -1073741739;
    goto LABEL_8;
  }
  result = FsLibPrivateInitializeRangeLock();
  if ( (int)result >= 0 )
  {
    v9 = *a1;
    goto LABEL_3;
  }
  return result;
}
