/*
 * XREFs of wil_UninitializeFeatureStaging @ 0x1800B64EC
 * Callers:
 *     WilInitialize @ 0x180042910 (WilInitialize.c)
 * Callees:
 *     ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x180076350 (-WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_S.c)
 *     wil_details_FlushFeatureUsageCache @ 0x1800B6580 (wil_details_FlushFeatureUsageCache.c)
 *     wil_details_RtlUnregisterFeatureConfigurationChangeNotification @ 0x1800B69E0 (wil_details_RtlUnregisterFeatureConfigurationChangeNotification.c)
 */

void __fastcall wil_UninitializeFeatureStaging(__int64 a1, struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  if ( g_wil_details_featureChangeNotification )
  {
    wil_details_RtlUnregisterFeatureConfigurationChangeNotification();
    g_wil_details_featureChangeNotification = 0LL;
  }
  if ( g_wil_details_featureUsageSubscription )
  {
    wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(
      (unsigned __int64)g_wil_details_featureUsageSubscription,
      a2);
    g_wil_details_featureUsageSubscription = 0LL;
  }
  wil_details_FlushFeatureUsageCache(0LL);
  g_wil_details_isFeatureStagingInitialized = 0;
}
