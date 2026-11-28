/*
 * XREFs of SubscribeFeatureUsageFlush @ 0x1800C2E90
 * Callers:
 *     ?wil_InitializeFeatureStagingUsageReporting@@YAXXZ @ 0x1800BDBBC (-wil_InitializeFeatureStagingUsageReporting@@YAXXZ.c)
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
