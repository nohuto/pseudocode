/*
 * XREFs of atexit @ 0x1800107F8
 * Callers:
 *     _dynamic_initializer_for___Module__ @ 0x180001590 (_dynamic_initializer_for___Module__.c)
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x1800015C0 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x1800015F0 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 *     wil::details::_dynamic_initializer_for__g_processLocalData__ @ 0x1800017A0 (wil--details--_dynamic_initializer_for__g_processLocalData__.c)
 *     wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks__ @ 0x1800017C0 (wil--details--_dynamic_atexit_destructor_for__g_threadFailureCallbacks__.c)
 *     ATL::_dynamic_initializer_for__g_strheap__ @ 0x1800017E0 (ATL--_dynamic_initializer_for__g_strheap__.c)
 *     ATL::_dynamic_initializer_for__g_strmgr__ @ 0x180001830 (ATL--_dynamic_initializer_for__g_strmgr__.c)
 *     _dynamic_atexit_destructor_for__g_uacIndicatorControlHost__ @ 0x180001860 (_dynamic_atexit_destructor_for__g_uacIndicatorControlHost__.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x18001FDA0 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
 * Callees:
 *     _onexit_0 @ 0x180010758 (_onexit_0.c)
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit_0((_onexit_t)a1) != 0LL) - 1;
}
