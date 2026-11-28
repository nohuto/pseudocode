/*
 * XREFs of _IsPathInLibrary_::_1_::dtor$2 @ 0x1802BF2D4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IsPathInLibrary_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)(a2 + 120));
}
