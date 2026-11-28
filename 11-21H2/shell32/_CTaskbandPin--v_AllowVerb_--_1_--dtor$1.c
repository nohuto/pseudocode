/*
 * XREFs of _CTaskbandPin::v_AllowVerb_::_1_::dtor$1 @ 0x18041A08F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 CTaskbandPin::v_AllowVerb_::_1_::dtor_1()
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>();
}
