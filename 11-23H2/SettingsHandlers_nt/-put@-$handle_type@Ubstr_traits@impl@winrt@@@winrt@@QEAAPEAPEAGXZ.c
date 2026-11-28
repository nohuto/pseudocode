/*
 * XREFs of ?put@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAPEAPEAGXZ @ 0x180101CAC
 * Callers:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x1800F732C (--0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z.c)
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x18017FA0C (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 * Callees:
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180101480 (-close@-$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

OLECHAR **__fastcall winrt::handle_type<winrt::impl::bstr_traits>::put(OLECHAR **a1)
{
  winrt::handle_type<winrt::impl::bstr_traits>::close(a1);
  return a1;
}
