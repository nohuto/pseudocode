/*
 * XREFs of EtwpCoverageFlushWorkItemCallback
 * Callers:
 *     <none>
 * Callees:
 *     EtwpCoverageFlushPending
 *     EtwpCoverageReset
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall EtwpCoverageFlushWorkItemCallback(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  char v3; // di

  *(_DWORD *)(EtwpCoverageNonPagedContext + 12) = 0;
  if ( (*(_DWORD *)(a1 + 36) & 1) != 0 )
  {
    EtwpCoverageReset(a1, 4);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&EtwpCoverageLock, 0);
  EtwpCoverageLockOwner = (__int64)KeGetCurrentThread();
  if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
     - *(_DWORD *)(*(_QWORD *)a1 + 16LL) >= *(_DWORD *)(a1 + 28) )
  {
    EtwpCoverageFlushPending((int **)a1);
  }
  EtwpCoverageLockOwner = 0LL;
  v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)&EtwpCoverageLock, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (v3 & 2) != 0 && (v3 & 4) == 0 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EtwpCoverageLock);
  }
  KeAbPostRelease((ULONG_PTR)&EtwpCoverageLock);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
