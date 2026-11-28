/*
 * XREFs of _RegHelpers::RegSetKeyValueW_::_1_::catch$4 @ 0x1802C8BF1
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180046458 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall RegHelpers::RegSetKeyValueW_::_1_::catch_4(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 88),
    (void *)0x94,
    (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\RegHelpers.h",
    a4);
  return 0LL;
}
