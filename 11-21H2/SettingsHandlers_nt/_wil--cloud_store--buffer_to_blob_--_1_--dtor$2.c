/*
 * XREFs of _wil::cloud_store::buffer_to_blob_::_1_::dtor$2 @ 0x18023B09E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::cloud_store::buffer_to_blob_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(a2 + 80);
}
