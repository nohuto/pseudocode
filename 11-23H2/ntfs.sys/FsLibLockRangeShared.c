/*
 * XREFs of FsLibLockRangeShared
 * Callers:
 *     NtfsAcquireRange
 * Callees:
 *     __security_check_cookie
 *     FsLibInsertWaitingLock
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess
 *     FsLibPrivateInitializeRangeLock
 *     FsLibPrivateInsertRangeLockShared
 *     FsLibPrivateSearchArrayForRange
 */

__int64 __fastcall FsLibLockRangeShared(
        volatile signed __int64 *a1,
        unsigned __int64 a2,
        __int64 a3,
        int a4,
        _QWORD *a5)
{
  unsigned __int64 v5; // r15
  KSPIN_LOCK *v9; // rbx
  _QWORD *v10; // rcx
  unsigned int inserted; // ebx
  __int64 result; // rax
  _QWORD *v13; // rax
  KSPIN_LOCK *v14; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-30h] BYREF
  __int128 v16; // [rsp+48h] [rbp-18h] BYREF

  v5 = a2 + a3 - 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v5 < a2 && a3 )
  {
    return 3221225889LL;
  }
  v9 = (KSPIN_LOCK *)*a1;
  if ( *a1 )
  {
LABEL_3:
    *(_QWORD *)&v16 = a2;
    *((_QWORD *)&v16 + 1) = v5;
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
      v10 = (_QWORD *)v9[2];
    }
    else
    {
      KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
      v14 = v9;
      if ( v9[3] )
      {
        if ( !FsLibPrivateCheckFirstWaitingRangeLockForAccess((__int64)v9, (__int64 *)&v16, a4) )
        {
          goto LABEL_24;
        }
        v14 = v9;
      }
      v10 = (_QWORD *)v14[2];
    }
    if ( FsLibPrivateSearchArrayForRange(v10, (__int64 *)&v16) )
    {
      inserted = FsLibPrivateInsertRangeLockShared((__int64)v9, &v16, a5);
LABEL_8:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return inserted;
    }
LABEL_24:
    if ( a4 < 0 )
    {
      return FsLibInsertWaitingLock((__int64)v9, (__int64)&v16, a4, &LockHandle, (__int64)a5);
    }
    inserted = -1073741739;
    goto LABEL_8;
  }
  result = FsLibPrivateInitializeRangeLock(a1);
  if ( (int)result >= 0 )
  {
    v9 = (KSPIN_LOCK *)*a1;
    goto LABEL_3;
  }
  return result;
}
