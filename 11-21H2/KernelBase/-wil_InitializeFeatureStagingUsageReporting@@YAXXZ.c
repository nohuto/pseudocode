/*
 * XREFs of ?wil_InitializeFeatureStagingUsageReporting@@YAXXZ @ 0x1800BDBBC
 * Callers:
 *     WilInitialize @ 0x18003461C (WilInitialize.c)
 * Callees:
 *     SubscribeFeatureUsageFlush @ 0x1800C2E90 (SubscribeFeatureUsageFlush.c)
 */

void wil_InitializeFeatureStagingUsageReporting(void)
{
  g_wil_details_recordFeatureUsage = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))&wil_details_RecordFeatureUsageReporting;
  if ( !g_wil_details_featureUsageSubscription )
    SubscribeFeatureUsageFlush(
      &g_wil_details_featureUsageSubscription,
      (void (*)(void *))wil_details_FlushFeatureUsageCache);
}
