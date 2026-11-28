/*
 * XREFs of _CDefView::_DoContextMenuPopup_::_1_::catch$71 @ 0x18037CC9E
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180274268 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CDefView::_DoContextMenuPopup_::_1_::catch_71(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1432),
    (void *)0x8A2,
    (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
    a4);
  return 0LL;
}
