/*
 * XREFs of PsTerminateMinimalProcess
 * Callers:
 *     PspTeardownPartition
 *     SmTerminateStoreProcess
 *     VmTerminateMemoryProcess
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     PspRundownSingleProcess
 */

bool __fastcall PsTerminateMinimalProcess(ULONG_PTR BugCheckParameter1, int a2)
{
  struct _KTHREAD *CurrentThread; // r15
  _EX_RUNDOWN_REF *v3; // rsi
  unsigned int v6; // ebp
  signed __int32 v7; // r14d
  bool result; // al

  CurrentThread = KeGetCurrentThread();
  v3 = (_EX_RUNDOWN_REF *)(BugCheckParameter1 + 1080);
  v6 = 8;
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(BugCheckParameter1 + 1080), 0);
  if ( !*(_DWORD *)(BugCheckParameter1 + 1520) )
  {
    v6 = 33554440;
    if ( *(_DWORD *)(BugCheckParameter1 + 2004) == 259 )
    {
      *(_DWORD *)(BugCheckParameter1 + 2004) = a2;
    }
  }
  _m_prefetchw((const void *)(BugCheckParameter1 + 1124));
  v7 = _InterlockedOr((volatile signed __int32 *)(BugCheckParameter1 + 1124), v6);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  result = (v6 & 0x2000000) != 0;
  if ( (v7 & 0x2000000) == 0 && result )
  {
    return PspRundownSingleProcess(BugCheckParameter1, 1);
  }
  return result;
}
