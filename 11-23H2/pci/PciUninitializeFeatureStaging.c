/*
 * XREFs of PciUninitializeFeatureStaging @ 0x1C002E708
 * Callers:
 *     PciDriverUnload @ 0x1C0074FB0 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

NTSTATUS PciUninitializeFeatureStaging()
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
