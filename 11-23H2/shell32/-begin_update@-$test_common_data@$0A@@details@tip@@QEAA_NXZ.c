/*
 * XREFs of ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ @ 0x1800C2F5C
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180022F88 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z @ 0x180023D10 (-OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z.c)
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1800252C0 (-DragLeave@CFSDropTarget@@UEAAJXZ.c)
 *     ?ProcessBatch@PaintBatch@@AEAAXXZ @ 0x18007B354 (-ProcessBatch@PaintBatch@@AEAAXXZ.c)
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800C15A8 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 *     ??C?$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEAA?AV?$test_data_control@U_tip_NavPaneEnumeration@@@1@XZ @ 0x1800E3158 (--C-$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEAA-AV-$test_data_control@U_tip_NavPaneEnumeratio.c)
 *     ??C?$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA?AV?$test_data_control@U_tip_DragTrayShellHostHandlerTest@@@1@XZ @ 0x18012F198 (--C-$tip_test@U_tip_DragTrayShellHostHandlerTest@@@tip@@QEAA-AV-$test_data_control@U_tip_DragTra.c)
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ @ 0x18014850C (-CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ.c)
 *     ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ @ 0x18014C264 (-IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ.c)
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x180153494 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     _PaintBatch::ApplyMonitorBrush_::_1_::catch$125 @ 0x180188AAD (_PaintBatch--ApplyMonitorBrush_--_1_--catch$125.c)
 *     ??C?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@QEAA?AV?$test_data_control@U_tip_IndexerUpToDateForFolderScope@@@1@XZ @ 0x18027F218 (--C-$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@QEAA-AV-$test_data_control@U_tip_Indexe.c)
 *     ?LogIndexerStatusAndQueuedItemsCount@LibraryQueryFolder@@CAXPEAUISearchCatalogManager@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z @ 0x180283C10 (-LogIndexerStatusAndQueuedItemsCount@LibraryQueryFolder@@CAXPEAUISearchCatalogManager@@V-$tip_te.c)
 *     ?LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@AEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z @ 0x180283ED4 (-LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@A.c)
 *     ?log_failure@?$test_common_data@$0A@@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x1802878CC (-log_failure@-$test_common_data@$0A@@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z.c)
 *     ?log_message@?$test_common_data@$0A@@details@tip@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18052E220 (-log_message@-$test_common_data@$0A@@details@tip@@QEAAXV-$basic_string_view@DU-$char_traits@D@st.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18055AB50 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805D5B40 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??C?$tip_test@U_tip_PaintWallpaperTest@@@tip@@QEAA?AV?$test_data_control@U_tip_PaintWallpaperTest@@@1@XZ @ 0x1805FC990 (--C-$tip_test@U_tip_PaintWallpaperTest@@@tip@@QEAA-AV-$test_data_control@U_tip_PaintWallpaperTes.c)
 * Callees:
 *     <none>
 */

bool __fastcall tip::details::test_common_data<0>::begin_update(__int64 a1)
{
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return *(_QWORD *)(a1 + 152) && (*(_DWORD *)(a1 + 56) & 0x100) == 0;
}
