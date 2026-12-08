/*
 * XREFs of PfTAccessTracingStart
 * Callers:
 *     PfGetCompletedTrace
 *     PfpPowerActionStartScenarioTracing
 *     PfTStart
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     MmEnablePeriodicAccessClearing
 *     MmGetDefaultPagePriority
 *     MmSetAccessLogging
 */

void __fastcall PfTAccessTracingStart(__int64 a1, __int64 a2, int a3)
{
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v4; // rbp
  int v8; // esi
  bool v9; // zf
  int DefaultPagePriority; // eax

  CurrentThread = KeGetCurrentThread();
  v4 = (_EX_RUNDOWN_REF *)(a1 + 16);
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 16), 0);
  v8 = ~a3;
  v9 = (v8 & *(_DWORD *)(a1 + 12)) == 0;
  *(_DWORD *)(a1 + 12) &= v8;
  if ( v9 )
  {
    *(_DWORD *)(a2 + 40) = 256;
    DefaultPagePriority = MmGetDefaultPagePriority();
    MmSetAccessLogging(1, DefaultPagePriority);
    MmEnablePeriodicAccessClearing(1);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  KeLeaveCriticalRegion();
}
