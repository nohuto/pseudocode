/*
 * XREFs of DllUnload
 * Callers:
 *     <none>
 * Callees:
 *     RaidFreeATADeviceIdMappings
 *     RaidFreeEnclosureIdMappings
 *     RaidSecondaryDumpDeregister
 *     StorpShutdownRegistryWatch
 *     StorpUnregisterShim
 *     StorpWheaRemoveErrorSource
 *     UnloadExtensionDriver
 *     wil_UninitializeFeatureStaging
 */

__int64 DllUnload()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8

  if ( _InterlockedExchangeAdd(&NumDllInitialize, 0xFFFFFFFF) == 1 )
  {
    StorpUnregisterShim();
    RaidFreeEnclosureIdMappings();
    ExDeleteResourceLite(&EnclosureIdListLock);
    RaidFreeATADeviceIdMappings();
    ExDeleteResourceLite(&ATADeviceIdListLock);
    if ( RegWatchContext )
    {
      StorpShutdownRegistryWatch((__int64)RegWatchContext);
      ExFreePoolWithTag(RegWatchContext, 'WRaR');
      RegWatchContext = 0LL;
    }
    StorpWheaRemoveErrorSource();
    UnloadExtensionDriver(v1, v0, v2);
  }
  wil_UninitializeFeatureStaging();
  return RaidSecondaryDumpDeregister();
}
