/*
 * XREFs of ??0hresult_access_denied@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A46C
 * Callers:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012F94C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x18012A55C (--0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z.c)
 */

__int64 __fastcall winrt::hresult_access_denied::hresult_access_denied(__int64 a1)
{
  winrt::hresult_error::hresult_error(a1, 2147942405LL);
  return a1;
}
