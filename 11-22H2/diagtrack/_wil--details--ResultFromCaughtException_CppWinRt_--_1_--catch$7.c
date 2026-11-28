/*
 * XREFs of _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$7 @ 0x180355D59
 * Callers:
 *     <none>
 * Callees:
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEA_W_K@Z @ 0x1801751C4 (-MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEA_W_K@Z.c)
 *     ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ @ 0x180177F08 (-to_abi@hresult_error@winrt@@QEBA-AUhresult@2@XZ.c)
 */

__int64 __fastcall wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch_7(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(*(wil::details **)(a2 + 40), *(wchar_t **)(a2 + 144), *(wchar_t **)(a2 + 152));
  *(_DWORD *)(a2 + 168) = *winrt::hresult_error::to_abi(*(_QWORD *)(a2 + 40), (_DWORD *)(a2 + 168));
  return 0LL;
}
