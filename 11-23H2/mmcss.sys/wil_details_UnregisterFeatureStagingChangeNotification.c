/*
 * XREFs of wil_details_UnregisterFeatureStagingChangeNotification
 * Callers:
 *     wil_UninitializeFeatureStaging
 * Callees:
 *     <none>
 */

NTSTATUS wil_details_UnregisterFeatureStagingChangeNotification()
{
  NTSTATUS result; // eax

  if ( g_wil_details_featureChangeNotification )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
    g_wil_details_featureChangeNotification = 0LL;
  }
  return result;
}
