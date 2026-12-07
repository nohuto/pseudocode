/*
 * XREFs of ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ
 * Callers:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z
 *     ??1hresult_out_of_bounds@winrt@@QEAA@XZ
 *     ??4hresult_error@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ
 *     _winrt::to_hresult_::_1_::catch$21
 *     _winrt::to_hresult_::_1_::catch$22
 *     _winrt::to_hresult_::_1_::catch$23
 * Callees:
 *     WINRT_IMPL_SysFreeString
 */

void __fastcall winrt::handle_type<winrt::impl::bstr_traits>::close(OLECHAR **a1)
{
  OLECHAR *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    WINRT_IMPL_SysFreeString(v2);
    *a1 = 0LL;
  }
}
