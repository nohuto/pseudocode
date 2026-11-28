/*
 * XREFs of _CDefView::FilterByCondition_::_1_::catch$66 @ 0x18022601E
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18022B838 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CDefView::FilterByCondition_::_1_::catch_66(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 152),
    (void *)0x31E8,
    (unsigned int)"shell\\shell32\\defview.cpp",
    a4);
  return 0LL;
}
