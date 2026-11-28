/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::GetDeviceId_::_1_::dtor$0 @ 0x18031B247
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::GetDeviceId_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (wchar_t *),&void wilp::CloseHeapString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (wchar_t *),&void wilp::CloseHeapString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>(
    (wilp **)(a2 + 56),
    (wchar_t *)a2);
}
