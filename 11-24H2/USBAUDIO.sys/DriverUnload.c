/*
 * XREFs of DriverUnload
 * Callers:
 *     DriverEntry
 * Callees:
 *     WppCleanupKm
 */

void __fastcall DriverUnload(PDRIVER_OBJECT DrvObj)
{
  void *v2; // rcx

  if ( g_wil_details_featureChangeNotification )
  {
    RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
    g_wil_details_featureChangeNotification = 0LL;
  }
  if ( g_wil_details_featureUsageProvider )
  {
    RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0LL;
  }
  g_wil_details_isFeatureStagingInitialized = 0;
  WppCleanupKm(DrvObj);
  if ( g_RegistryPath )
  {
    v2 = (void *)*((_QWORD *)g_RegistryPath + 1);
    if ( v2 )
    {
      ExFreePool(v2);
    }
    ExFreePool(g_RegistryPath);
    g_RegistryPath = 0LL;
  }
}
