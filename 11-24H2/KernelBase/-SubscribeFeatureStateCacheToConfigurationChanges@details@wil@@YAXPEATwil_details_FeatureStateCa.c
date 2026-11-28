/*
 * XREFs of ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180104060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        volatile signed __int32 *a1,
        int a2,
        int a3)
{
  return wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
           (unsigned int *)&wil::details::g_enabledStateManager,
           a1,
           a2,
           a3);
}
