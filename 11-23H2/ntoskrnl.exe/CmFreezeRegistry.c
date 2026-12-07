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

__int64 __fastcall CmFreezeRegistry(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r14d
  int v4; // ebx
  __int64 *i; // rax
  volatile signed __int64 *v6; // rsi
  __int64 *v7; // rax
  __int64 *v8; // rbp
  _EX_RUNDOWN_REF *v9; // rdi
  int v10; // eax
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *j; // rcx
  __int64 *NextActiveHive; // rax
  _EX_RUNDOWN_REF *v14; // rdi

  v3 = a1;
  v4 = 0;
  if ( (unsigned __int8)CmpAcquireShutdownRundown(a1, a2, a3) )
  {
    CmpLockRegistryExclusive();
    if ( CmpFreezeThawState )
    {
      v4 = -1073741431;
      CmpUnlockRegistry();
    }
    else
    {
      for ( i = CmpGetNextActiveHive(0LL); ; i = CmpGetNextActiveHive(v9) )
      {
        v9 = (_EX_RUNDOWN_REF *)i;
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
            v6 = i + 10;
            v7 = (__int64 *)KeAbPreAcquire((__int64)(i + 10), 0LL);
            v8 = v7;
            if ( _interlockedbittestandset64((volatile signed __int32 *)&v9[10], 0LL) )
            {
              ExfAcquirePushLockExclusiveEx(&v9[10].Count, v7, (__int64)&v9[10]);
            }
            if ( v8 )
            {
              *((_BYTE *)v8 + 18) = 1;
            }
            HvMarkBaseBlockDirty((__int64)v9);
            if ( (_InterlockedExchangeAdd64(v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)&v9[10]);
            }
            KeAbPostRelease((ULONG_PTR)&v9[10]);
          }
        }
      }
      v10 = CmFreezeThawTimeoutInSeconds;
      CmpFreezeThawState = 1;
      if ( v3 )
      {
        v10 = v3;
      }
      KiSetTimerEx((__int64)&CmpFreezeThawTimer, -10000000LL * v10, 0, 0, (__int64)&CmpFreezeThawDpc);
      CmpDisableLazyFlush(2u);
      CmpUnlockRegistry();
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      for ( j = 0LL; ; j = v14 )
      {
        NextActiveHive = CmpGetNextActiveHive(j);
        v14 = (_EX_RUNDOWN_REF *)NextActiveHive;
        if ( !NextActiveHive )
        {
          break;
        }
        if ( (NextActiveHive[20] & 3) == 0 )
        {
          v4 = CmpFlushHive((ULONG_PTR)NextActiveHive, 0xDu);
          if ( v4 < 0 )
          {
            ExReleaseRundownProtection_0(v14 + 205);
            CmThawRegistry();
            v4 = -1073741491;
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
  return (unsigned int)v4;
}
