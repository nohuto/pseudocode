/*
 * XREFs of PspProcessClose
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     PspRundownProcess
 *     PsTerminateProcess
 */

void __fastcall PspProcessClose(__int64 a1, ULONG_PTR a2, __int64 a3, unsigned __int64 a4)
{
  struct _KTHREAD *CurrentThread; // r14
  _EX_RUNDOWN_REF *v6; // rsi
  signed __int32 v7; // ebp

  if ( a4 > 1 || *(_DWORD *)(a2 + 1520) )
  {
    if ( (*(_DWORD *)(a2 + 2172) & 0x8000) == 0
      && *(_QWORD *)(a1 + 1088) == *(_QWORD *)(a2 + 1352)
      && (*(_DWORD *)(a1 + 1124) & 0x40000008) != 0 )
    {
      PsTerminateProcess(a2, 0xC000010A);
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v6 = (_EX_RUNDOWN_REF *)(a2 + 1080);
    v7 = 0x2000000;
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 1080), 0);
    if ( !*(_DWORD *)(a2 + 1520) )
    {
      _m_prefetchw((const void *)(a2 + 1124));
      v7 = _InterlockedOr((volatile signed __int32 *)(a2 + 1124), 8u);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    if ( (v7 & 0x2000000) == 0 )
    {
      PspRundownProcess(a2);
    }
  }
}
