/*
 * XREFs of wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x180188F30
 * Callers:
 *     <none>
 * Callees:
 *     ?destroy@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x1800C9CC4 (-destroy@-$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXX.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::destroy(
    (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
    a2,
    a3);
}
