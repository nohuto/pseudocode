/*
 * XREFs of PsSwapProcessWorkingSet
 * Callers:
 *     MmProcessWorkingSetControl
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExAcquireResourceSharedLite
 *     ExfReleasePushLockShared
 *     ExReleaseResourceLite
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     PspChangeProcessExecutionState
 *     PspComputeExecutionState
 *     PspRequestProcessExecutionState
 */

__int64 __fastcall PsSwapProcessWorkingSet(__int64 BugCheckParameter1, char a2)
{
  struct _KTHREAD *CurrentThread; // r15
  signed __int64 *v3; // rdi
  char v6; // bl
  __int64 v7; // r14
  __int64 v8; // rsi
  char v9; // dl
  unsigned int v10; // ebx

  CurrentThread = KeGetCurrentThread();
  v3 = (signed __int64 *)(BugCheckParameter1 + 1080);
  v6 = 0;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx((PULONG_PTR)(BugCheckParameter1 + 1080), 0);
  v7 = *(_QWORD *)(BugCheckParameter1 + 1296);
  if ( v7 )
  {
    v8 = v7 + 56;
    ExAcquireResourceSharedLite((PERESOURCE)(v7 + 56), 1u);
    v6 = PspComputeExecutionState(v7);
  }
  else
  {
    v8 = 56LL;
  }
  v9 = v6 | 2;
  if ( !a2 )
  {
    v9 = v6 & 0xFD;
  }
  PspRequestProcessExecutionState(BugCheckParameter1, v9, 1);
  if ( v7 )
  {
    ExReleaseResourceLite((PERESOURCE)v8);
  }
  if ( _InterlockedCompareExchange64(v3, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  v10 = PspChangeProcessExecutionState((_KPROCESS *)BugCheckParameter1);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return v10;
}
