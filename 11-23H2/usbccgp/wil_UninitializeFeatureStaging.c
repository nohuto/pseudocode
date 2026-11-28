/*
 * XREFs of wil_UninitializeFeatureStaging @ 0x1C0023008
 * Callers:
 *     USBC_DriverUnload @ 0x1C002B400 (USBC_DriverUnload.c)
 * Callees:
 *     <none>
 */

NTSTATUS wil_UninitializeFeatureStaging()
{
  NTSTATUS result; // eax

  if ( g_wil_details_featureChangeNotification )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
    g_wil_details_featureChangeNotification = 0LL;
  }
  g_wil_details_isFeatureStagingInitialized = 0;
  return result;
}
