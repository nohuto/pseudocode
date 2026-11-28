/*
 * XREFs of ?complete@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ @ 0x18012472C
 * Callers:
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x18001BC5C (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x18036A4D8 (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 *     _CDefView::DoCuratedContextMenu_::_1_::catch$16 @ 0x18036AB40 (_CDefView--DoCuratedContextMenu_--_1_--catch$16.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037B4B8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?OnError@CReadingPaneCallback@@UEAAJPEBUNotifyError@@@Z @ 0x180516930 (-OnError@CReadingPaneCallback@@UEAAJPEBUNotifyError@@@Z.c)
 *     ?OnShow@CReadingPaneCallback@@UEAAJJ@Z @ 0x180516D40 (-OnShow@CReadingPaneCallback@@UEAAJJ@Z.c)
 * Callees:
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800DE408 (-complete@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 */

void __fastcall tip::tip_test<_tip_ContextMenuCreationTest>::complete(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    tip::details::test_common_data<1>::complete(v1 + 8);
}
