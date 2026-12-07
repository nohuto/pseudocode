/*
 * XREFs of atexit
 * Callers:
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z
 *     _dynamic_atexit_destructor_for__g_uacIndicatorControlHost__
 *     _dynamic_initializer_for___Module__
 *     _dynamic_initializer_for__std::_Error_objects_int_::_Generic_object__
 *     _dynamic_initializer_for__std::_Error_objects_int_::_Iostream_object__
 *     _dynamic_initializer_for__std::_Error_objects_int_::_System_object__
 *     ATL::_dynamic_initializer_for__g_strheap__
 *     ATL::_dynamic_initializer_for__g_strmgr__
 *     std::_dynamic_initializer_for__initlocks__
 *     wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks__
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__
 *     wil::details::_dynamic_initializer_for__g_processLocalData__
 * Callees:
 *     _onexit_0
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit_0((_onexit_t)a1) != 0LL) - 1;
}
