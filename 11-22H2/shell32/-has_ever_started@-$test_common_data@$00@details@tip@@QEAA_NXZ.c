/*
 * XREFs of ?has_ever_started@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180287760
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18001FF60 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z @ 0x180082358 (-BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z.c)
 *     ?open@?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA_NU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180123374 (-open@-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA_NU_GUID@@W4TestRetrievalOption.c)
 *     ?start@?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA?AU_GUID@@XZ @ 0x1801234F0 (-start@-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z @ 0x1801302F8 (-Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z.c)
 *     ?start_and_watch_errors@?$tip_test@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@2@XZ @ 0x180149950 (-start_and_watch_errors@-$tip_test@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@tip@@QEAA-AV-$te.c)
 *     ?start_and_watch_errors@?$tip_test@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@tip@@QEAA?AV?$test_watcher@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@2@XZ @ 0x18014C058 (-start_and_watch_errors@-$tip_test@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@tip@@QEAA-AV.c)
 *     ?start@?$tip_test@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x18015680C (-start@-$tip_test@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?start_and_watch_errors@?$tip_test@U_tip_GetWallpaperSurfaceTest@@@tip@@QEAA?AV?$test_watcher@U_tip_GetWallpaperSurfaceTest@@@2@XZ @ 0x1801568B0 (-start_and_watch_errors@-$tip_test@U_tip_GetWallpaperSurfaceTest@@@tip@@QEAA-AV-$test_watcher@U_.c)
 *     ?open@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA_NU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180385BB0 (-open@-$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA_NU_GUID@@W4TestRetrievalOptions@@@Z.c)
 *     ?start@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x18038623C (-start@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?start@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x180386298 (-start@-$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?start@?$tip_test@U_tip_HostingDetailsPaneXamlIslandTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x180530FDC (-start@-$tip_test@U_tip_HostingDetailsPaneXamlIslandTest@@@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?start_and_watch_errors@?$tip_test@U_tip_SetShowFileRecommendationsTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_SetShowFileRecommendationsTipTest@@@2@XZ @ 0x1805D86AC (-start_and_watch_errors@-$tip_test@U_tip_SetShowFileRecommendationsTipTest@@@tip@@QEAA-AV-$test_.c)
 *     ?start@?$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x180615194 (-start@-$tip_test@U_tip_DisableSpotlightCollectionTest@@@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?start@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x180615238 (-start@-$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAA-AU_GUID@@XZ.c)
 * Callees:
 *     <none>
 */

char __fastcall tip::details::test_common_data<1>::has_ever_started(__int64 a1)
{
  char result; // al

  result = 0;
  if ( *(_QWORD *)(a1 + 152) || (*(_DWORD *)(a1 + 56) & 0x100) != 0 )
    return 1;
  return result;
}
