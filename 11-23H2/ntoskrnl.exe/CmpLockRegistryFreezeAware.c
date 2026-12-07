/*
 * XREFs of CmpLockRegistryFreezeAware
 * Callers:
 *     CmLoadAppKey
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpDoFlushNextHive
 *     CmpFlushHive
 *     CmpLateUnloadHiveWorker
 *     CmpLoadKeyCommon
 *     CmpPerformUnloadKey
 *     CmpResolveHiveLoadConflict
 *     CmpStartRMLogs
 *     CmpTryToRundownHive
 *     CmRestoreKey
 *     ExpWatchProductTypeWork
 *     NtFlushKey
 * Callees:
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpUnlockRegistry
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeResetEvent
 *     KeWaitForSingleObject
 */

__int64 __fastcall CmpLockRegistryFreezeAware(char a1)
{
  __int64 v3; // rax
  signed __int8 v4; // cf
  __int64 v5; // rbx
  signed __int64 v6; // rdx
  ULONG_PTR v7; // rtt
  __int128 v8; // [rsp+30h] [rbp-38h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-28h] BYREF

  v8 = 0LL;
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( a1 )
  {
    CmpLockRegistryExclusive();
  }
  else
  {
    CmpLockRegistry();
  }
  while ( CmpFreezeThawState == 1 )
  {
    KeResetEvent(&Event);
    v3 = KeAbPreAcquire(&CmpFreezeListLock, 0LL, 0LL);
    v4 = _interlockedbittestandset64((volatile signed __int32 *)&CmpFreezeListLock, 0LL);
    v5 = v3;
    if ( v4 )
    {
      ExfAcquirePushLockExclusiveEx(&CmpFreezeListLock, v3, &CmpFreezeListLock);
    }
    if ( v5 )
    {
      *(_BYTE *)(v5 + 18) = 1;
    }
    if ( *(__int64 **)qword_140C13E58 != &CmpFreezeThawWaitListHead )
    {
      __fastfail(3u);
    }
    *((_QWORD *)&v8 + 1) = qword_140C13E58;
    *(_QWORD *)&v8 = &CmpFreezeThawWaitListHead;
    *(_QWORD *)qword_140C13E58 = &v8;
    qword_140C13E58 = (__int64)&v8;
    _m_prefetchw(&CmpFreezeListLock);
    v6 = CmpFreezeListLock - 16;
    if ( (CmpFreezeListLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v6 = 0LL;
    }
    if ( (CmpFreezeListLock & 2) != 0
      || (v7 = CmpFreezeListLock,
          v7 != _InterlockedCompareExchange64((volatile signed __int64 *)&CmpFreezeListLock, v6, CmpFreezeListLock)) )
    {
      ExfReleasePushLock(&CmpFreezeListLock);
    }
    KeAbPostRelease((ULONG_PTR)&CmpFreezeListLock);
    CmpUnlockRegistry();
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    if ( a1 )
    {
      CmpLockRegistryExclusive();
    }
    else
    {
      CmpLockRegistry();
    }
  }
  return 0LL;
}
