/*
 * XREFs of _Microsoft::Diagnostics::DTraceManager::AddNewDTraceProcessToScenarioScriptData_::_1_::dtor$1 @ 0x180360D45
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::DTraceManager::AddNewDTraceProcessToScenarioScriptData_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::TerminateProcessOnClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::TerminateProcessOnClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(a2 + 64);
}
