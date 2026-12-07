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
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  _EX_RUNDOWN_REF *i; // rcx
  __int64 v5; // rax
  __int64 *v6; // rax
  __int64 *v7; // rbp
  __int64 *NextActiveHive; // rax
  __int64 v9; // rdi
  __int64 *v10; // rax
  signed __int8 v11; // cf
  __int64 *v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rax
  signed __int64 v15; // rdx
  ULONG_PTR v16; // rtt

  v0 = 0;
  KeCancelTimer(&CmpFreezeThawTimer);
  if ( (unsigned __int8)CmpAcquireShutdownRundown(v2, v1, v3) )
  {
    CmpLockRegistryExclusive();
    if ( CmpFreezeThawState == 1 )
    {
      for ( i = 0LL; ; i = (_EX_RUNDOWN_REF *)v9 )
      {
        NextActiveHive = CmpGetNextActiveHive(i);
        v9 = (__int64)NextActiveHive;
        if ( !NextActiveHive )
        {
          break;
        }
        v5 = NextActiveHive[8];
        if ( !*(_DWORD *)(v5 + 164) )
        {
          *(_OWORD *)(v5 + 112) = *(_OWORD *)(v5 + 4056);
          *(_OWORD *)(*(_QWORD *)(v9 + 64) + 148LL) = *(_OWORD *)(*(_QWORD *)(v9 + 64) + 4040LL);
          *(_OWORD *)(*(_QWORD *)(v9 + 64) + 128LL) = *(_OWORD *)(*(_QWORD *)(v9 + 64) + 4072LL);
          *(_DWORD *)(*(_QWORD *)(v9 + 64) + 164LL) = 1836346738;
          if ( (*(_DWORD *)(v9 + 4112) & 0x300) != 0x100 && !*(_DWORD *)(v9 + 104) )
          {
            v6 = (__int64 *)KeAbPreAcquire(v9 + 80, 0LL);
            v7 = v6;
            if ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 80), 0LL) )
            {
              ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v9 + 80), v6, v9 + 80);
            }
            if ( v7 )
            {
              *((_BYTE *)v7 + 18) = 1;
            }
            HvMarkBaseBlockDirty(v9);
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)(v9 + 80));
            }
            KeAbPostRelease(v9 + 80);
          }
        }
      }
      while ( (__int64 *)CmpFreezeThawWaitListHead != &CmpFreezeThawWaitListHead )
      {
        v10 = (__int64 *)KeAbPreAcquire((__int64)&CmpFreezeListLock, 0LL);
        v11 = _interlockedbittestandset64((volatile signed __int32 *)&CmpFreezeListLock, 0LL);
        v12 = v10;
        if ( v11 )
        {
          ExfAcquirePushLockExclusiveEx(&CmpFreezeListLock, v10, (__int64)&CmpFreezeListLock);
        }
        if ( v12 )
        {
          *((_BYTE *)v12 + 18) = 1;
        }
        v13 = CmpFreezeThawWaitListHead;
        if ( *(__int64 **)(CmpFreezeThawWaitListHead + 8) != &CmpFreezeThawWaitListHead
          || (v14 = *(_QWORD *)CmpFreezeThawWaitListHead,
              *(_QWORD *)(*(_QWORD *)CmpFreezeThawWaitListHead + 8LL) != CmpFreezeThawWaitListHead) )
        {
          __fastfail(3u);
        }
        CmpFreezeThawWaitListHead = *(_QWORD *)CmpFreezeThawWaitListHead;
        *(_QWORD *)(v14 + 8) = &CmpFreezeThawWaitListHead;
        _m_prefetchw(&CmpFreezeListLock);
        v15 = CmpFreezeListLock - 16;
        if ( (CmpFreezeListLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v15 = 0LL;
        }
        if ( (CmpFreezeListLock & 2) != 0
          || (v16 = CmpFreezeListLock,
              v16 != _InterlockedCompareExchange64(
                       (volatile signed __int64 *)&CmpFreezeListLock,
                       v15,
                       CmpFreezeListLock)) )
        {
          ExfReleasePushLock(&CmpFreezeListLock);
        }
        KeAbPostRelease((ULONG_PTR)&CmpFreezeListLock);
        KeSetEvent((PRKEVENT)(v13 + 16), 0, 0);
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
