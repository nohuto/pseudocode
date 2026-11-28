/*
 * XREFs of wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__ @ 0x180153620
 * Callers:
 *     <none>
 * Callees:
 *     ?destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180082774 (-destroy@-$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXX.c)
 */

void __fastcall wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__(__int64 a1, void *a2)
{
  wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::destroy(
    (__int64)&wil::details::g_featureStateManager,
    a2);
}
