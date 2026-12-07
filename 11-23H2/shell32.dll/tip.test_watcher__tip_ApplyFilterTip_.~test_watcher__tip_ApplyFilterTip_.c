/*
 * XREFs of ??1?$test_watcher@U_tip_ApplyFilterTip@@@tip@@QEAA@XZ
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ
 *     __RemoveDesktopSpotlightIcon_::_1_::dtor$0
 *     _CDefView::_DoContextMenuPopup_::_1_::dtor$0
 *     _CDefView::_DoContextMenuPopup_::_1_::dtor$9
 *     _CDefView::DoClassicMenu_::_1_::dtor$3
 *     _CDefView::FilterByCondition_::_1_::dtor$0
 *     _CDesktopWallpaper::_DisableSpotlightCollectionHelper_::_1_::dtor$0
 *     _CDetailsContainer::InitDetailsPaneHWNDHost_::_1_::dtor$0
 *     _CFSDropTarget::Drop_::_1_::dtor$0
 *     _CModifiedState::DisableSpotlightCollectionHelper_::_1_::dtor$0
 *     _FolderOptionsDlgProc_::_1_::dtor$4
 *     _LibraryQueryFolder::ReIndexAllItemsInLibrary_::_1_::dtor$1
 *     _LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1_::_1_::dtor$3
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

void __fastcall tip::test_watcher<_tip_ApplyFilterTip>::~test_watcher<_tip_ApplyFilterTip>(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 56);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  if ( *(_DWORD *)(a1 + 32) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  }
}
