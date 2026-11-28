/*
 * XREFs of SubscribeFeatureUsageFlush @ 0x180083640
 * Callers:
 *     wil_InitializeFeatureStaging @ 0x1800B63EC (wil_InitializeFeatureStaging.c)
 * Callees:
 *     <none>
 */

void __fastcall SubscribeFeatureUsageFlush(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a1, void (*a2)(void *))
{
  wil::details::FeatureStateManager::SubscribeToUsageFlush(
    (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
    a1,
    a2);
}
