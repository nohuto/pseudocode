/*
 * XREFs of __lambda_53b25d77629ff174c37fc44f14a1bac4_::operator()_::_1_::catch$19 @ 0x18024ACB3
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180022698 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_53b25d77629ff174c37fc44f14a1bac4_::operator()_::_1_::catch_19(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 72),
    (void *)0x3C,
    (int)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\UserCache.h",
    a4);
  return 0LL;
}
