/*
 * XREFs of CmFcManagerDrainAllFeatureUsageNotifications
 * Callers:
 *     CmFcShutdownSystem
 * Callees:
 *     CmFcpManagerDrainUsageNotifications
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

_QWORD *CmFcManagerDrainAllFeatureUsageNotifications()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v1; // rax
  signed __int8 v2; // cf
  __int64 *v3; // rdi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = (__int64 *)KeAbPreAcquire((__int64)&stru_140C14168, 0LL);
  v2 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140C14168, 0LL);
  v3 = v1;
  if ( v2 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140C14168, v1, (__int64)&stru_140C14168);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 18) = 1;
  }
  CmFcpManagerDrainUsageNotifications((__int64)CmFcSystemManager, 1);
  CmFcpManagerDrainUsageNotifications((__int64)CmFcSystemManager, 1);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140C14168, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&stru_140C14168);
  }
  KeAbPostRelease((ULONG_PTR)&stru_140C14168);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
