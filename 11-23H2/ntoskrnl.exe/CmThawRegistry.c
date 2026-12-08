/*
 * XREFs of CmThawRegistry
 * Callers:
 *     CmFreezeRegistry
 *     CmpFreezeThawWorker
 *     NtThawRegistry
 * Callees:
 *     CmpAcquireShutdownRundown
 *     CmpEnableLazyFlush
 *     CmpGetNextActiveHive
 *     CmpLockRegistryExclusive
 *     CmpReleaseShutdownRundown
 *     CmpUnlockRegistry
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExfTryToWakePushLock
 *     HvMarkBaseBlockDirty
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeCancelTimer
 *     KeSetEvent
 */

__int64 CmThawRegistry()
{
  unsigned int v0; // ebx
  _EX_RUNDOWN_REF *i; // rcx
  __int64 v2; // rax
  __int64 *v3; // rax
  __int64 *v4; // rbp
  __int64 *NextActiveHive; // rax
  __int64 v6; // rdi
  __int64 *v7; // rax
  signed __int8 v8; // cf
  __int64 *v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rax
  signed __int64 v12; // rdx
  ULONG_PTR v13; // rtt

  v0 = 0;
  KeCancelTimer(&CmpFreezeThawTimer);
  if ( CmpAcquireShutdownRundown() )
  {
    CmpLockRegistryExclusive();
    if ( CmpFreezeThawState == 1 )
    {
      for ( i = 0LL; ; i = (_EX_RUNDOWN_REF *)v6 )
      {
        NextActiveHive = CmpGetNextActiveHive(i);
        v6 = (__int64)NextActiveHive;
        if ( !NextActiveHive )
        {
          break;
        }
        v2 = NextActiveHive[8];
        if ( !*(_DWORD *)(v2 + 164) )
        {
          *(_OWORD *)(v2 + 112) = *(_OWORD *)(v2 + 4056);
          *(_OWORD *)(*(_QWORD *)(v6 + 64) + 148LL) = *(_OWORD *)(*(_QWORD *)(v6 + 64) + 4040LL);
          *(_OWORD *)(*(_QWORD *)(v6 + 64) + 128LL) = *(_OWORD *)(*(_QWORD *)(v6 + 64) + 4072LL);
          *(_DWORD *)(*(_QWORD *)(v6 + 64) + 164LL) = 1836346738;
          if ( (*(_DWORD *)(v6 + 4112) & 0x300) != 0x100 && !*(_DWORD *)(v6 + 104) )
          {
            v3 = (__int64 *)KeAbPreAcquire(v6 + 80, 0LL);
            v4 = v3;
            if ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 80), 0LL) )
            {
              ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v6 + 80), v3, v6 + 80);
            }
            if ( v4 )
            {
              *((_BYTE *)v4 + 18) = 1;
            }
            HvMarkBaseBlockDirty(v6);
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)(v6 + 80));
            }
            KeAbPostRelease(v6 + 80);
          }
        }
      }
      while ( (__int64 *)CmpFreezeThawWaitListHead != &CmpFreezeThawWaitListHead )
      {
        v7 = (__int64 *)KeAbPreAcquire((__int64)&CmpFreezeListLock, 0LL);
        v8 = _interlockedbittestandset64((volatile signed __int32 *)&CmpFreezeListLock, 0LL);
        v9 = v7;
        if ( v8 )
        {
          ExfAcquirePushLockExclusiveEx(&CmpFreezeListLock, v7, (__int64)&CmpFreezeListLock);
        }
        if ( v9 )
        {
          *((_BYTE *)v9 + 18) = 1;
        }
        v10 = CmpFreezeThawWaitListHead;
        if ( *(__int64 **)(CmpFreezeThawWaitListHead + 8) != &CmpFreezeThawWaitListHead
          || (v11 = *(_QWORD *)CmpFreezeThawWaitListHead,
              *(_QWORD *)(*(_QWORD *)CmpFreezeThawWaitListHead + 8LL) != CmpFreezeThawWaitListHead) )
        {
          __fastfail(3u);
        }
        CmpFreezeThawWaitListHead = *(_QWORD *)CmpFreezeThawWaitListHead;
        *(_QWORD *)(v11 + 8) = &CmpFreezeThawWaitListHead;
        _m_prefetchw(&CmpFreezeListLock);
        v12 = CmpFreezeListLock - 16;
        if ( (CmpFreezeListLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v12 = 0LL;
        }
        if ( (CmpFreezeListLock & 2) != 0
          || (v13 = CmpFreezeListLock,
              v13 != _InterlockedCompareExchange64(
                       (volatile signed __int64 *)&CmpFreezeListLock,
                       v12,
                       CmpFreezeListLock)) )
        {
          ExfReleasePushLock(&CmpFreezeListLock);
        }
        KeAbPostRelease((ULONG_PTR)&CmpFreezeListLock);
        KeSetEvent((PRKEVENT)(v10 + 16), 0, 0);
      }
      CmpFreezeThawState = 0;
      CmpEnableLazyFlush(2);
    }
    else
    {
      v0 = -1073741431;
    }
    CmpUnlockRegistry();
    CmpReleaseShutdownRundown();
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return v0;
}
