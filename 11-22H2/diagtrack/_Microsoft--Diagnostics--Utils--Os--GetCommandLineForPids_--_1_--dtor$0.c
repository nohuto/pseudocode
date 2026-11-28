/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::GetCommandLineForPids_::_1_::dtor$0 @ 0x18036094F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 Microsoft::Diagnostics::Utils::Os::GetCommandLineForPids_::_1_::dtor_0()
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>();
}
