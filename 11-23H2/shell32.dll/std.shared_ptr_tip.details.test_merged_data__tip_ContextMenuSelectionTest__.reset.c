/*
 * XREFs of ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ
 * Callers:
 *     ??1?$test_data_control@U_tip_NavPaneEnumeration@@@tip@@QEAA@XZ
 *     ??1?$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ
 *     ??1?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z
 *     ?LogIndexerStatusAndQueuedItemsCount@LibraryQueryFolder@@CAXPEAUISearchCatalogManager@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z
 *     ?LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@AEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ
 *     ?start@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA?AU_GUID@@XZ
 *     ?start@?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEAA?AU_GUID@@XZ
 *     ?start@?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA?AU_GUID@@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@2@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_GetWallpaperSurfaceTest@@@tip@@QEAA?AV?$test_watcher@U_tip_GetWallpaperSurfaceTest@@@2@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@tip@@QEAA?AV?$test_watcher@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@2@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_SetShowFileRecommendationsTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_SetShowFileRecommendationsTipTest@@@2@XZ
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     _CDefView::DoCuratedContextMenu_::_1_::catch$16
 *     _PaintBatch::ApplyMonitorBrush_::_1_::catch$125
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(tagRECT *a1)
{
  std::_Ref_count_base *v1; // rax

  v1 = *(std::_Ref_count_base **)&a1->right;
  *(_QWORD *)&a1->right = 0LL;
  *(_QWORD *)&a1->left = 0LL;
  if ( v1 )
  {
    std::_Ref_count_base::_Decref(v1);
  }
}
