/*
 * XREFs of ?ensure_data@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@@std@@XZ @ 0x1801B3D98
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ @ 0x1801B32A8 (-TryGetContextMenuPresenter@CDefView@@AEAA-AV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ.c)
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x18036A74C (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 *     _CDefView::DoCuratedContextMenu_::_1_::catch$16 @ 0x18036AB40 (_CDefView--DoCuratedContextMenu_--_1_--catch$16.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037B4B8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?start@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x180385A1C (-start@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA-AU_GUID@@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@@std@@QEAA@XZ @ 0x1801B1262 (--$-0$$V@-$_Ref_count_obj2@V-$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@@std.c)
 */

_QWORD *__fastcall tip::tip_test<_tip_ContextMenuCreationTest>::ensure_data(_QWORD *a1)
{
  __int64 v2; // rax
  std::_Ref_count_base *v3; // rcx

  if ( !*a1 )
  {
    v2 = (__int64)operator new(0xE8uLL);
    if ( v2 )
      v2 = std::_Ref_count_obj2<tip::details::test_merged_data<_tip_ContextMenuCreationTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_ContextMenuCreationTest>>(v2);
    *a1 = v2 + 16;
    v3 = (std::_Ref_count_base *)a1[1];
    a1[1] = v2;
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
  }
  return a1;
}
