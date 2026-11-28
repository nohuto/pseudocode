/*
 * XREFs of atexit @ 0x180010798
 * Callers:
 *     _dynamic_initializer_for___Module__ @ 0x180001580 (_dynamic_initializer_for___Module__.c)
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x1800015B0 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x1800015E0 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 *     wil::details::_dynamic_initializer_for__g_processLocalData__ @ 0x180001790 (wil--details--_dynamic_initializer_for__g_processLocalData__.c)
 *     wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks__ @ 0x1800017B0 (wil--details--_dynamic_atexit_destructor_for__g_threadFailureCallbacks__.c)
 *     ATL::_dynamic_initializer_for__g_strheap__ @ 0x1800017D0 (ATL--_dynamic_initializer_for__g_strheap__.c)
 *     ATL::_dynamic_initializer_for__g_strmgr__ @ 0x180001820 (ATL--_dynamic_initializer_for__g_strmgr__.c)
 *     _dynamic_atexit_destructor_for__g_uacIndicatorControlHost__ @ 0x180001850 (_dynamic_atexit_destructor_for__g_uacIndicatorControlHost__.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x18001E040 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
 * Callees:
 *     _onexit_0 @ 0x1800106F8 (_onexit_0.c)
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit_0((_onexit_t)a1) != 0LL) - 1;
}
