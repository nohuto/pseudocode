/*
 * XREFs of wil_UninitializeFeatureStaging
 * Callers:
 *     CiDriverUnload
 *     DriverEntry
 * Callees:
 *     wil_details_UnregisterFeatureStagingChangeNotification
 */

NTSTATUS wil_UninitializeFeatureStaging()
{
  NTSTATUS result; // eax

  result = wil_details_UnregisterFeatureStagingChangeNotification();
  g_wil_details_isFeatureStagingInitialized = 0;
  return result;
}
