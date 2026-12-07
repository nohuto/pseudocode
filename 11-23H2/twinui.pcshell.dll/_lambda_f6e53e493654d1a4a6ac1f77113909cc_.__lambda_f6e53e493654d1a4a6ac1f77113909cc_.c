/*
 * XREFs of _lambda_f6e53e493654d1a4a6ac1f77113909cc_::__lambda_f6e53e493654d1a4a6ac1f77113909cc_
 * Callers:
 *     _anonymous_namespace_::CreateTileInStoreIfNeeded
 *     wil::details::lambda_call__lambda_f6e53e493654d1a4a6ac1f77113909cc___::_lambda_call__lambda_f6e53e493654d1a4a6ac1f77113909cc___
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

__int64 __fastcall lambda_f6e53e493654d1a4a6ac1f77113909cc_::__lambda_f6e53e493654d1a4a6ac1f77113909cc_(__int64 a1)
{
  winrt::hstring::~hstring((volatile signed __int32 **)(a1 + 32));
  return std::wstring::_Tidy_deallocate(a1);
}
