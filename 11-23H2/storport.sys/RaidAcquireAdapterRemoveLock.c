/*
 * XREFs of RaidAcquireAdapterRemoveLock
 * Callers:
 *     RaidAdapterDeviceControlIrp
 *     RaidAdapterPnpIrp
 *     RaidAdapterPowerDownDevice
 *     RaidAdapterPowerIrp
 *     RaidAdapterPowerUpDevice
 *     RaidAdapterQuerySystemPowerIrp
 *     RaidAdapterSetSystemPowerIrp
 *     RaidpAdapterTimerDpcRoutine
 *     RaidPnPAsyncStartCompleteWorker
 *     RaUnitGetInstances
 *     RaUnitStorageFreeDumpInfo
 *     RaWmiDispatchIrp
 *     StorAdapterWatchForRegistryChanges
 *     StorEnableRegistryKeyNotification
 *     StorEtwEnableCallback
 *     StorEtwResetCounters
 *     StorpLogPerAdapterStatistics
 *     StorpLogStatistics
 *     StorpQueueWorkItem
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidAcquireAdapterRemoveLock(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 296)) )
  {
    return (unsigned int)-1073741738;
  }
  return v1;
}
