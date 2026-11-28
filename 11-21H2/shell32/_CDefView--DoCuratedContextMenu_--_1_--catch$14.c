/*
 * XREFs of _CDefView::DoCuratedContextMenu_::_1_::catch$14 @ 0x1802244EF
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$test_data_control@U_tip_ContextMenuCreationTest@@@tip@@QEAA@XZ @ 0x180220148 (--1-$test_data_control@U_tip_ContextMenuCreationTest@@@tip@@QEAA@XZ.c)
 *     ??C?$test_data_control@U_tip_ContextMenuCreationTest@@@tip@@QEBAPEAU_tip_ContextMenuCreationTest@@XZ @ 0x18022096C (--C-$test_data_control@U_tip_ContextMenuCreationTest@@@tip@@QEBAPEAU_tip_ContextMenuCreationTest.c)
 *     ??C?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA?AV?$test_data_control@U_tip_ContextMenuCreationTest@@@1@XZ @ 0x180220988 (--C-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA-AV-$test_data_control@U_tip_ContextMenuC.c)
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x180223ECC (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18022B838 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?complete@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ @ 0x180243B30 (-complete@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ.c)
 */

__int64 __fastcall CDefView::DoCuratedContextMenu_::_1_::catch_14(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  CDefView *v5; // rdi
  _QWORD *v6; // rax

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 264),
    (void *)0x7C3,
    (unsigned int)"shell\\shell32\\defview.cpp",
    a4);
  v5 = *(CDefView **)(a2 + 120);
  v6 = tip::tip_test<_tip_ContextMenuCreationTest>::operator->((__int64)v5 + 1504, (_QWORD *)(a2 + 96));
  *(_BYTE *)(tip::test_data_control<_tip_ContextMenuCreationTest>::operator->(v6) + 21) = 1;
  tip::test_data_control<_tip_ContextMenuCreationTest>::~test_data_control<_tip_ContextMenuCreationTest>((__int64 *)(a2 + 96));
  tip::tip_test<_tip_ContextMenuCreationTest>::complete((char *)v5 + 1504);
  CDefView::DoClassicMenu(
    v5,
    *(struct IContextMenu **)(a2 + 136),
    *(HMENU *)(a2 + 184),
    *(struct tagPOINT **)(a2 + 128),
    *(struct IShellItemArray **)(a2 + 168));
  return 0LL;
}
