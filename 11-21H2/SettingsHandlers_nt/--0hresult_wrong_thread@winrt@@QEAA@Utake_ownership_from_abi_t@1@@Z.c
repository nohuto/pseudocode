/*
 * XREFs of ??0hresult_wrong_thread@winrt@@QEAA@Utake_ownership_from_abi_t@1@@Z @ 0x18012A90C
 * Callers:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012F94C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x18012A55C (--0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z.c)
 */

__int64 __fastcall winrt::hresult_wrong_thread::hresult_wrong_thread(__int64 a1)
{
  winrt::hresult_error::hresult_error(a1, 0x8001010E);
  return a1;
}
