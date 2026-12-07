/*
 * XREFs of PspApplyCoreIsolationPolicy
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall PspApplyCoreIsolationPolicy(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  signed __int64 *v2; // rbx

  CurrentThread = KeGetCurrentThread();
  v2 = (signed __int64 *)(a1 + 1080);
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx((PULONG_PTR)(a1 + 1080), 0);
  _m_prefetchw((const void *)(a1 + 2928));
  _InterlockedOr((volatile signed __int32 *)(a1 + 2928), 1u);
  if ( _InterlockedCompareExchange64(v2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v2);
  }
  KeAbPostRelease((ULONG_PTR)v2);
  return KeLeaveCriticalRegionThread((__int64)CurrentThread);
}
