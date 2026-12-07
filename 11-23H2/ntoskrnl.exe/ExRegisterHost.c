/*
 * XREFs of ExRegisterHost
 * Callers:
 *     EtwpInitializeProcessorTrace
 *     ExpInitSystemPhase1
 *     IopInitializeIoRate
 *     KiInitSupervisorStateExtensionHost
 *     PspInitializeBackgroundActivityModeratorCallouts
 *     PspInitializeDesktopActivityModeratorCallouts
 *     PspInitializeHwTraceCallouts
 *     PspInitializeMMCSSCallouts
 *     PspInitializeNetRateControl
 *     PspInitializeOctagonExtensionHost
 *     PspInitializeSecExtensionHost
 *     SepInitializeAuthorizationCallbacks
 *     VmInitSystem
 * Callees:
 *     ExAllocatePoolWithTag
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpDereferenceHost
 *     ExpFindHost
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall ExRegisterHost(__int64 *a1, __int64 a2, __int64 a3)
{
  char *PoolWithTag; // rax
  unsigned int v6; // edi
  __int64 v7; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v9; // rax
  signed __int8 v10; // cf
  __int64 *v11; // rbp
  volatile signed __int32 *Host; // rbp
  __int64 *v13; // rax
  char v14; // si

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(*(_DWORD *)(a3 + 8) | 0x400), 0x60uLL, 'HExE');
  v6 = 0;
  v7 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
  {
    return 3221225626LL;
  }
  PoolWithTag[88] &= ~1u;
  *((_DWORD *)PoolWithTag + 4) = 1;
  *((_QWORD *)PoolWithTag + 10) = 0LL;
  *(_OWORD *)(PoolWithTag + 24) = *(_OWORD *)a3;
  *(_OWORD *)(PoolWithTag + 40) = *(_OWORD *)(a3 + 16);
  *((_QWORD *)PoolWithTag + 7) = *(_QWORD *)(a3 + 32);
  *((_QWORD *)PoolWithTag + 9) = 0LL;
  *((_QWORD *)PoolWithTag + 8) = 0LL;
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)PoolWithTag + 8);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = (__int64 *)KeAbPreAcquire((__int64)&ExpHostListLock, 0LL);
  v10 = _interlockedbittestandset64((volatile signed __int32 *)&ExpHostListLock, 0LL);
  v11 = v9;
  if ( v10 )
  {
    ExfAcquirePushLockExclusiveEx(&ExpHostListLock, v9, (__int64)&ExpHostListLock);
  }
  if ( v11 )
  {
    *((_BYTE *)v11 + 18) = 1;
  }
  Host = (volatile signed __int32 *)ExpFindHost(*(_WORD *)a3, *(_WORD *)(a3 + 2));
  if ( Host )
  {
    v6 = -1073741771;
    ExpDereferenceHost((volatile signed __int32 *)v7);
    ExpDereferenceHost(Host);
  }
  else
  {
    v13 = (__int64 *)qword_140D54F28;
    if ( *(__int64 **)qword_140D54F28 != &ExpHostList )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v7 = &ExpHostList;
    *(_QWORD *)(v7 + 8) = v13;
    *v13 = v7;
    qword_140D54F28 = v7;
    *a1 = v7;
  }
  v14 = _InterlockedExchangeAdd64((volatile signed __int64 *)&ExpHostListLock, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (v14 & 2) != 0 && (v14 & 4) == 0 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExpHostListLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpHostListLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v6;
}
