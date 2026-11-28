/*
 * XREFs of _UserHelpers::UserCache::OnUserRemoved_::_1_::catch$18 @ 0x18024AEB8
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800233D8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall UserHelpers::UserCache::OnUserRemoved_::_1_::catch_18(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 152),
                           (void *)0x136,
                           (int)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\UserCache.h",
                           a4);
  return 0LL;
}
