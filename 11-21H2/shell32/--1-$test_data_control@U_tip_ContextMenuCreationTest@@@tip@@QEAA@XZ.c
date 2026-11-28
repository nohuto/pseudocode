/*
 * XREFs of ??1?$test_data_control@U_tip_ContextMenuCreationTest@@@tip@@QEAA@XZ @ 0x180220148
 * Callers:
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x180224114 (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 *     _CDefView::DoCuratedContextMenu_::_1_::catch$14 @ 0x1802244EF (_CDefView--DoCuratedContextMenu_--_1_--catch$14.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180239A94 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x18006BB48 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A5D00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x180243EB4 (-end_update@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 */

void __fastcall tip::test_data_control<_tip_ContextMenuCreationTest>::~test_data_control<_tip_ContextMenuCreationTest>(
        __int64 *a1)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip::details::test_common_data<1>::end_update(v2 + 8);
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(a1);
  }
  v3 = (std::_Ref_count_base *)a1[1];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
