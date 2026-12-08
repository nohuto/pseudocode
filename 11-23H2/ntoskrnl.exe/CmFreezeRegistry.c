/*
 * XREFs of CmFreezeRegistry
 * Callers:
 *     NtFreezeRegistry
 * Callees:
 *     CmpAcquireShutdownRundown
 *     CmpDisableLazyFlush
 *     CmpFlushHive
 *     CmpGetNextActiveHive
 *     CmpLockRegistryExclusive
 *     CmpReleaseShutdownRundown
 *     CmpUnlockRegistry
 *     CmThawRegistry
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     HvMarkBaseBlockDirty
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KiSetTimerEx
 */

__int64 __fastcall CmFreezeRegistry(int a1)
{
  int v2; // ebx
  __int64 *i; // rax
  volatile signed __int64 *v4; // rsi
  __int64 *v5; // rax
  __int64 *v6; // rbp
  _EX_RUNDOWN_REF *v7; // rdi
  int v8; // eax
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *j; // rcx
  __int64 *NextActiveHive; // rax
  _EX_RUNDOWN_REF *v12; // rdi

  v2 = 0;
  if ( CmpAcquireShutdownRundown() )
  {
    CmpLockRegistryExclusive();
    if ( CmpFreezeThawState )
    {
      v2 = -1073741431;
      CmpUnlockRegistry();
    }
    else
    {
      for ( i = CmpGetNextActiveHive(0LL); ; i = CmpGetNextActiveHive(v7) )
      {
        v7 = (_EX_RUNDOWN_REF *)i;
        if ( !i )
        {
          break;
        }
        if ( (i[20] & 3) == 0 )
        {
          *(_OWORD *)(i[8] + 4056) = *(_OWORD *)(i[8] + 112);
          *(_OWORD *)(i[8] + 4040) = *(_OWORD *)(i[8] + 148);
          *(_OWORD *)(i[8] + 4072) = *(_OWORD *)(i[8] + 128);
          *(_OWORD *)(i[8] + 112) = 0LL;
          *(_OWORD *)(i[8] + 148) = 0LL;
          *(_OWORD *)(i[8] + 128) = 0LL;
          *(_DWORD *)(i[8] + 164) = 0;
          if ( (i[514] & 0x300) != 0x100 && !*((_DWORD *)i + 26) )
          {
            v4 = i + 10;
            v5 = (__int64 *)KeAbPreAcquire((__int64)(i + 10), 0LL);
            v6 = v5;
            if ( _interlockedbittestandset64((volatile signed __int32 *)&v7[10], 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(&v7[10].Count, v5, (__int64)&v7[10]);
            }
            if ( v6 )
            {
              *((_BYTE *)v6 + 18) = 1;
            }
            HvMarkBaseBlockDirty((__int64)v7);
            if ( (_InterlockedExchangeAdd64(v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)&v7[10]);
            }
            KeAbPostRelease((ULONG_PTR)&v7[10]);
          }
        }
      }
      v8 = CmFreezeThawTimeoutInSeconds;
      CmpFreezeThawState = 1;
      if ( a1 )
      {
        v8 = a1;
      }
      KiSetTimerEx((__int64)&CmpFreezeThawTimer, -10000000LL * v8, 0, 0, (__int64)&CmpFreezeThawDpc);
      CmpDisableLazyFlush(2u);
      CmpUnlockRegistry();
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      for ( j = 0LL; ; j = v12 )
      {
        NextActiveHive = CmpGetNextActiveHive(j);
        v12 = (_EX_RUNDOWN_REF *)NextActiveHive;
        if ( !NextActiveHive )
        {
          break;
        }
        if ( (NextActiveHive[20] & 3) == 0 )
        {
          v2 = CmpFlushHive((ULONG_PTR)NextActiveHive, 0xDu);
          if ( v2 < 0 )
          {
            ExReleaseRundownProtection_0(v12 + 205);
            CmThawRegistry();
            v2 = -1073741491;
            break;
          }
        }
      }
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
    CmpReleaseShutdownRundown();
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return (unsigned int)v2;
}
