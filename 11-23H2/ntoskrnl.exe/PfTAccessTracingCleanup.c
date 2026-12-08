/*
 * XREFs of PfTAccessTracingCleanup
 * Callers:
 *     PfpPowerActionStartScenarioTracing
 *     PfTCleanup
 *     PfTTraceListAdd
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     MmEnablePeriodicAccessClearing
 *     MmFreeAccessPfnBuffer
 *     MmGetDefaultPagePriority
 *     MmSetAccessLogging
 *     PfTAccessTracingInitialize
 *     RtlpInterlockedFlushSList
 */

void __fastcall PfTAccessTracingCleanup(__int64 a1, __int64 a2, int a3)
{
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v4; // rsi
  char v8; // r15
  int DefaultPagePriority; // eax
  PSLIST_ENTRY v10; // rdi
  _QWORD *p_Next; // rcx

  CurrentThread = KeGetCurrentThread();
  v4 = (_EX_RUNDOWN_REF *)(a1 + 16);
  v8 = a3 == 4;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 16), 0);
  *(_DWORD *)(a1 + 12) |= a3;
  DefaultPagePriority = MmGetDefaultPagePriority();
  MmSetAccessLogging(0, DefaultPagePriority);
  *(_DWORD *)(a2 + 40) = 0;
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a2 + 8));
  v10 = RtlpInterlockedFlushSList(&ListHead);
  while ( v10 )
  {
    p_Next = &v10->Next;
    v10 = v10->Next;
    MmFreeAccessPfnBuffer(p_Next, v8);
  }
  MmEnablePeriodicAccessClearing(0);
  PfTAccessTracingInitialize(a1, a2, 1);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  KeLeaveCriticalRegion();
}
