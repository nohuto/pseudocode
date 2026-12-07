/*
 * XREFs of ?complete@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z
 *     ?OnError@CReadingPaneCallback@@UEAAJPEBUNotifyError@@@Z
 *     ?OnShow@CReadingPaneCallback@@UEAAJJ@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     _CDefView::DoCuratedContextMenu_::_1_::catch$16
 * Callees:
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 */

void __fastcall tip::tip_test<_tip_ContextMenuCreationTest>::complete(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    tip::details::test_common_data<1>::complete(v1 + 8);
  }
}
