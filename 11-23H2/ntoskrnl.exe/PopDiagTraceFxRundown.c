/*
 * XREFs of PopDiagTraceFxRundown
 * Callers:
 *     PopCaptureSleepStudyStatistics
 *     PopDiagTraceControlCallback
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     PopDiagTraceDeviceVerboseRundown
 *     PopDiagTraceFxPluginRegistration
 *     PopFxTraceDeviceRegistration
 */

_QWORD *__fastcall PopDiagTraceFxRundown(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 i; // rbx
  ULONG_PTR *j; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( !a1 )
  {
    ExAcquirePushLockSharedEx(&PopFxPluginLock, 0);
    for ( i = PopFxPluginList; (ULONG_PTR *)i != &PopFxPluginList; i = *(_QWORD *)i )
    {
      PopDiagTraceFxPluginRegistration(i, *(_QWORD *)(i + 24), 1);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxPluginLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&PopFxPluginLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxPluginLock);
  }
  ExAcquirePushLockSharedEx(&PopFxDeviceListLock, 0);
  for ( j = (ULONG_PTR *)PopFxDeviceList; j != &PopFxDeviceList; j = (ULONG_PTR *)*j )
  {
    if ( j[6] )
    {
      if ( !a1 )
      {
        PopFxTraceDeviceRegistration((__int64)j, 1);
      }
      PopDiagTraceDeviceVerboseRundown((__int64)j, a1);
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
