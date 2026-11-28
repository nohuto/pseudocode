/*
 * XREFs of wil_InitializeFeatureStaging @ 0x1800B63EC
 * Callers:
 *     WilInitialize @ 0x180042910 (WilInitialize.c)
 * Callees:
 *     SubscribeFeatureUsageFlush @ 0x180083640 (SubscribeFeatureUsageFlush.c)
 *     wil_details_FeatureDescriptors_SkipPadding @ 0x1800B6550 (wil_details_FeatureDescriptors_SkipPadding.c)
 *     wil_details_RtlRegisterFeatureConfigurationChangeNotification @ 0x1800B6960 (wil_details_RtlRegisterFeatureConfigurationChangeNotification.c)
 */

__int64 wil_InitializeFeatureStaging()
{
  int v0; // ebx
  int **i; // rcx
  _BYTE *v2; // rax

  v0 = 0;
  if ( g_wil_details_isFeatureStagingInitialized )
    return 0LL;
  g_wil_details_isFeatureStagingInitialized = 1;
  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v2 + 56) )
  {
    v2 = (_BYTE *)wil_details_FeatureDescriptors_SkipPadding(i);
    if ( !v2 )
      break;
    if ( !v2[29] && !v2[30] && !v2[28] )
    {
      if ( (unsigned int)wil_details_RtlRegisterFeatureConfigurationChangeNotification(
                           wil_details_InvalidateOnFeatureConfigurationChange,
                           0LL) )
      {
        g_wil_details_featureChangeNotification = 0LL;
      }
      else
      {
        v0 = 1;
        g_wil_details_ensureSubscribedToFeatureConfigurationChanges = (__int64)wil_details_EnsureSubscribedToFeatureConfigurationChanges;
        g_wil_details_subscribeFeatureStateCacheToConfigurationChanges = (__int64)wil_details_SubscribeFeatureStateCacheToConfigurationChanges;
        g_wil_details_invalidateFeatureStateCaches_c = (__int64)wil_details_InvalidateFeatureStateCaches;
        g_wil_details_featureStateInvalidationEpoch = 1;
      }
      break;
    }
  }
  g_wil_details_recordFeatureUsage = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))wil_details_RecordFeatureUsageReporting;
  if ( g_wil_details_featureUsageSubscription )
    return 0LL;
  SubscribeFeatureUsageFlush(&g_wil_details_featureUsageSubscription, wil_details_FlushFeatureUsageCache);
  if ( g_wil_details_featureUsageSubscription )
    return 0LL;
  else
    return v0 == 0 ? 0xC0000001 : 0;
}
