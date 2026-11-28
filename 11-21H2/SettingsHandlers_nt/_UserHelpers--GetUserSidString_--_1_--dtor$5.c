/*
 * XREFs of _UserHelpers::GetUserSidString_::_1_::dtor$5 @ 0x18024AD8F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall UserHelpers::GetUserSidString_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)(a2 + 88));
}
