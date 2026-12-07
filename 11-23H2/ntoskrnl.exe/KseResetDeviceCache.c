/*
 * XREFs of KseResetDeviceCache
 * Callers:
 *     KseQueryDeviceData
 *     KseQueryDeviceDataList
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 *     KsepCacheReset
 */

__int64 KseResetDeviceCache()
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v1; // rcx
  volatile signed __int64 *v2; // rdi

  if ( dword_140C64DF4 == 2 )
  {
    CurrentThread = KeGetCurrentThread();
    v1 = qword_140C64E38;
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx(v1, 0);
    KsepCacheReset((__int64)qword_140C64E38);
    v2 = (volatile signed __int64 *)qword_140C64E38;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)qword_140C64E38, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v2);
    }
    KeAbPostRelease((ULONG_PTR)v2);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
