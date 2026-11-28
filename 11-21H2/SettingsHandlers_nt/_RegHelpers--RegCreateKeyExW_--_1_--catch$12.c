/*
 * XREFs of _RegHelpers::RegCreateKeyExW_::_1_::catch$12 @ 0x18024BD03
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180022698 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall RegHelpers::RegCreateKeyExW_::_1_::catch_12(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 136),
    (void *)0x26,
    (int)"onecore\\internal\\onecore\\priv_sdk\\inc\\textinput\\RegHelpers.h",
    a4);
  return 0LL;
}
