/*
 * XREFs of ??1?$test_watcher@U_tip_ApplyFilterTip@@@tip@@QEAA@XZ @ 0x18027EB7C
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180109530 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 *     _LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1_::_1_::dtor$3 @ 0x18010990C (_LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1_--_1_--dtor$3.c)
 *     _LibraryQueryFolder::ReIndexAllItemsInLibrary_::_1_::dtor$1 @ 0x1802850F6 (_LibraryQueryFolder--ReIndexAllItemsInLibrary_--_1_--dtor$1.c)
 *     _CDefView::DoClassicMenu_::_1_::dtor$3 @ 0x18036AEB7 (_CDefView--DoClassicMenu_--_1_--dtor$3.c)
 *     _CDefView::FilterByCondition_::_1_::dtor$0 @ 0x18036CB6A (_CDefView--FilterByCondition_--_1_--dtor$0.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037BCC8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     _CDefView::_DoContextMenuPopup_::_1_::dtor$0 @ 0x18037CC86 (_CDefView--_DoContextMenuPopup_--_1_--dtor$0.c)
 *     _CDefView::_DoContextMenuPopup_::_1_::dtor$9 @ 0x18037CD05 (_CDefView--_DoContextMenuPopup_--_1_--dtor$9.c)
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ @ 0x180530B20 (-InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ.c)
 *     _CDetailsContainer::InitDetailsPaneHWNDHost_::_1_::dtor$0 @ 0x180530D4E (_CDetailsContainer--InitDetailsPaneHWNDHost_--_1_--dtor$0.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18055B430 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     _CFSDropTarget::Drop_::_1_::dtor$0 @ 0x18055BA91 (_CFSDropTarget--Drop_--_1_--dtor$0.c)
 *     _FolderOptionsDlgProc_::_1_::dtor$4 @ 0x1805D78C6 (_FolderOptionsDlgProc_--_1_--dtor$4.c)
 *     _CModifiedState::DisableSpotlightCollectionHelper_::_1_::dtor$0 @ 0x18060B6EA (_CModifiedState--DisableSpotlightCollectionHelper_--_1_--dtor$0.c)
 *     _CDesktopWallpaper::_DisableSpotlightCollectionHelper_::_1_::dtor$0 @ 0x18061192C (_CDesktopWallpaper--_DisableSpotlightCollectionHelper_--_1_--dtor$0.c)
 *     __RemoveDesktopSpotlightIcon_::_1_::dtor$0 @ 0x180612D6C (__RemoveDesktopSpotlightIcon_--_1_--dtor$0.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall tip::test_watcher<_tip_ApplyFilterTip>::~test_watcher<_tip_ApplyFilterTip>(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 56);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
