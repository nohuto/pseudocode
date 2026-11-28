/*
 * XREFs of WINRT_IMPL_SysFreeString @ 0x18017BC32
 * Callers:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x18015EC08 (--0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z.c)
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x180187334 (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 *     ??1hresult_error@winrt@@QEAA@XZ @ 0x180188714 (--1hresult_error@winrt@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall WINRT_IMPL_SysFreeString(BSTR bstrString)
{
  SysFreeString(bstrString);
}
