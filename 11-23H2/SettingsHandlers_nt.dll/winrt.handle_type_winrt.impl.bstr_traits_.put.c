/*
 * XREFs of ?put@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAPEAPEAGXZ
 * Callers:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ
 * Callees:
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

OLECHAR **__fastcall winrt::handle_type<winrt::impl::bstr_traits>::put(OLECHAR **a1)
{
  winrt::handle_type<winrt::impl::bstr_traits>::close(a1);
  return a1;
}
