/*
 * XREFs of atexit
 * Callers:
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?Instance@AudioSrvPolicyManagerTelemetryProvider@@KAPEAV1@XZ
 *     ?LogState@CApplicationManager@@QEAAXXZ
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?SafeRegCreateKeyEx@@YAJPEAUHKEY__@@PEBGKPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU1@PEAK@Z
 *     __scrt_initialize_thread_safe_statics
 *     _dynamic_initializer_for__g_StreamClassPolicyManager__
 *     _dynamic_initializer_for__s_HostedAppInteractivityManager__
 *     _dynamic_initializer_for__TsSessionList__
 *     _dynamic_initializer_for__TsSessionListLock__
 *     ATL::_dynamic_initializer_for___AtlBaseModule__
 *     ATL::_dynamic_initializer_for___AtlWinModule__
 *     ATL::_dynamic_initializer_for__g_strheap__
 *     ATL::_dynamic_initializer_for__g_strmgr__
 *     PickerHostContextManager::_dynamic_initializer_for__s_csPickerHostContextList__
 *     PickerHostContextManager::_dynamic_initializer_for__s_PickerHostContextList__
 *     wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks__
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__
 *     wil::details::_dynamic_initializer_for__g_processLocalData__
 * Callees:
 *     _onexit
 */

int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != 0LL) - 1;
}
