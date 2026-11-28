/*
 * XREFs of _wil::details::CallAndHandleErrorsWithReturnType_void__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__&_long_&_Windows::Internal::ComposableShell::Tabs::ITabThumbnail___0__::_1_::catch$0 @ 0x18020708F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801819AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::details::CallAndHandleErrorsWithReturnType_void__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c____long___Windows::Internal::ComposableShell::Tabs::ITabThumbnail___0__::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x4F5,
                           (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
                           a4);
  return 0LL;
}
