/*
 * XREFs of SubscribeFeatureUsageFlush @ 0x1801086E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SubscribeFeatureUsageFlush(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a1, void (*a2)(void *))
{
  wil::details::FeatureStateManager::SubscribeToUsageFlush((_RTL_SRWLOCK *)&wil::details::g_featureStateManager, a1, a2);
}
