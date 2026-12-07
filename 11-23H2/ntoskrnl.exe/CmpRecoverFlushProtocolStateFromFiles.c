/*
 * XREFs of CmpRecoverFlushProtocolStateFromFiles
 * Callers:
 *     CmpLoadHiveThread
 * Callees:
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     HvCheckAndUpdateHiveBackupTimeStamp
 *     HvRecoverFlushProtocolStateFromFiles
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     SetFailureLocation
 */

__int64 __fastcall CmpRecoverFlushProtocolStateFromFiles(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rbx
  __int64 *v7; // rax
  __int64 *v8; // rbx

  v4 = HvRecoverFlushProtocolStateFromFiles(BugCheckParameter2, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    CmpLockRegistry();
    v6 = KeAbPreAcquire(BugCheckParameter2 + 72, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter2 + 72), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)(BugCheckParameter2 + 72), 0, (__int64 *)v6, BugCheckParameter2 + 72);
    }
    if ( v6 )
    {
      *(_BYTE *)(v6 + 18) = 1;
    }
    v7 = (__int64 *)KeAbPreAcquire(BugCheckParameter2 + 80, 0LL);
    v8 = v7;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 + 80), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(BugCheckParameter2 + 80), v7, BugCheckParameter2 + 80);
    }
    if ( v8 )
    {
      *((_BYTE *)v8 + 18) = 1;
    }
    v5 = HvCheckAndUpdateHiveBackupTimeStamp(BugCheckParameter2);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter2 + 80));
    }
    KeAbPostRelease(BugCheckParameter2 + 80);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter2 + 72), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(BugCheckParameter2 + 72));
    }
    KeAbPostRelease(BugCheckParameter2 + 72);
    CmpUnlockRegistry();
    if ( v5 >= 0 )
    {
      return 0;
    }
    else
    {
      SetFailureLocation(a2, 0, 37, v5, 32);
    }
  }
  else
  {
    SetFailureLocation(a2, 0, 37, v4, 16);
  }
  return (unsigned int)v5;
}
