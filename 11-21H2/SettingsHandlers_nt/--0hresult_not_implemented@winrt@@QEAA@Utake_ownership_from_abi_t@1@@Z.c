/*
 * XREFs of ??0hresult_not_implemented@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A8C4
 * Callers:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012F94C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x18012A55C (--0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z.c)
 */

__int64 __fastcall winrt::hresult_not_implemented::hresult_not_implemented(__int64 a1)
{
  winrt::hresult_error::hresult_error(a1, 0x80004001);
  return a1;
}
