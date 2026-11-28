/*
 * XREFs of ??C?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA?AV?$test_data_control@U_tip_ContextMenuCreationTest@@@1@XZ @ 0x180220988
 * Callers:
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x180224114 (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 *     _CDefView::DoCuratedContextMenu_::_1_::catch$14 @ 0x1802244EF (_CDefView--DoCuratedContextMenu_--_1_--catch$14.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180239A94 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA@AEBV01@@Z @ 0x18006B9DC (--0-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA@AEB.c)
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180243984 (-begin_update@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     ?ensure_data@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@@std@@XZ @ 0x180243F84 (-ensure_data@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged.c)
 */

_QWORD *__fastcall tip::tip_test<_tip_ContextMenuCreationTest>::operator->(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rax

  v3 = (_QWORD *)tip::tip_test<_tip_ContextMenuCreationTest>::ensure_data();
  std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>(
    a2,
    v3);
  tip::details::test_common_data<1>::begin_update(*a2 + 8LL);
  return a2;
}
