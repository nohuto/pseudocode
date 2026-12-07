/*
 * XREFs of ObReferenceObjectSafeWithTag
 * Callers:
 *     AlpcpLookasidePacketCallbackRoutine
 *     ExpGetNextCallback
 *     ExpGetProcessInformation
 *     HalpDmaFindAdapterByDeviceId
 *     HalpDmaFindAdapterByDeviceObject
 *     IoNotifyQuotaState
 *     KiAbProcessThreadLocks
 *     KiDispatchInterrupt
 *     KiMonitorCacheErrata
 *     KiSwapThread
 *     MiCapturePfnVm
 *     MiEmptyPageAccessLog
 *     MiLocateSharedPageViews
 *     MiSelectSessionAttachProcess
 *     MiStoreWriteModifiedPages
 *     MiViewMayContainPage
 *     MiWakeZeroingThreads
 *     PopEtGetNextEnergyTracker
 *     PopPowerRequestNotifyUserSessionAttributed
 *     PsGetNextPartitionUnsafe
 *     PsGetNextProcess
 *     PsGetNextProcessEx
 *     PsGetNextProcessThread
 *     PsGetPreviousProcess
 *     PspAddProcessToWorkingSetChangeList
 *     PspEnforceLimitsProcessCallback
 *     PspExitThread
 *     PspGetNextChildJob
 *     PspGetNextJob
 *     PspGetNextJobProcess
 *     PspGetNextSyscallProviderProcess
 *     PspGetPreviousProcessThread
 *     PspJobCycleTimeNotificationDpcRoutine
 *     PspQueryProcessInterferenceCountCallback
 *     SepCleanupLUIDDeviceMapDirectory
 * Callees:
 *     ObpPushStackInfo
 */

BOOLEAN ObReferenceObjectSafeWithTag(PVOID Object, ULONG Tag)
{
  signed __int64 *v2; // rcx
  signed __int64 v3; // rax
  signed __int64 v4; // rtt

  v2 = (signed __int64 *)((char *)Object - 48);
  _m_prefetchw(v2);
  v3 = *v2;
  if ( !*v2 )
  {
    return 0;
  }
  while ( 1 )
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange64(v2, v3 + 1, v3);
    if ( v4 == v3 )
    {
      break;
    }
    if ( !v3 )
    {
      return 0;
    }
  }
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((_DWORD)v2);
  }
  return 1;
}
