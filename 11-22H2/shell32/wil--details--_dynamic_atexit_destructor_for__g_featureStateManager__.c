/*
 * XREFs of wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__ @ 0x180188F50
 * Callers:
 *     <none>
 * Callees:
 *     ?destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x1800C9DB8 (-destroy@-$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXX.c)
 */

void __fastcall wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::destroy(
    (__int64)&wil::details::g_featureStateManager,
    a2,
    a3);
}
