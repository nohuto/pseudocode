/*
 * XREFs of _LogCurrentTheme_::_1_::catch$20 @ 0x180159DBA
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180274218 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall LogCurrentTheme_::_1_::catch_20(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1208),
    (void *)0x95,
    (unsigned int)"shell\\shell32\\unicpp\\DesktopSpotlighHelpers.h",
    a4);
  return 0LL;
}
