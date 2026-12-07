/*
 * XREFs of ?ensure_data@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@@std@@XZ
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z
 *     ?start@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA?AU_GUID@@XZ
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     _CDefView::DoCuratedContextMenu_::_1_::catch$16
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

_QWORD *__fastcall tip::tip_test<_tip_ContextMenuCreationTest>::ensure_data(_QWORD *a1)
{
  __int64 v2; // rax
  std::_Ref_count_base *v3; // rcx

  if ( !*a1 )
  {
    v2 = (__int64)operator new(0xE8uLL);
    if ( v2 )
    {
      v2 = std::_Ref_count_obj2<tip::details::test_merged_data<_tip_ContextMenuCreationTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_ContextMenuCreationTest>>(v2);
    }
    *a1 = v2 + 16;
    v3 = (std::_Ref_count_base *)a1[1];
    a1[1] = v2;
    if ( v3 )
    {
      std::_Ref_count_base::_Decref(v3);
    }
  }
  return a1;
}
