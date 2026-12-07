/*
 * XREFs of ??1?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ
 * Callers:
 *     ??1CReadingPaneCallback@@UEAA@XZ
 *     ??1CReadingPaneModuleHost@@EEAA@XZ
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?PrepareForContextMenu@CDefView@@UEAAXW4CONTEXT_MENU_PRESENTER_FLAGS@@PEBUtagPOINT@@@Z
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 *     _CCompositionWallpaperWindow::_CreateWallpaperVisuals_::_1_::dtor$2
 *     _CDefView::CDefView_::_1_::dtor$10
 *     _CDefView::CDefView_::_1_::dtor$11
 *     _CDefView::OnBeginDrag_::_1_::catch$5
 *     _CDefView::OnBeginDrag_::_1_::dtor$0
 *     _CDesktopWallpaper::s_IsHDRWallpaperActive_::_1_::dtor$0
 *     _CDesktopWallpaper::SetSpotlightCollection_::_1_::dtor$0
 *     _CFSDropTarget::CFSDropTarget_::_1_::dtor$2
 *     _Composition::_AddNewDevice_::_1_::dtor$1
 *     _Composition::_CreateNewDevice_::_1_::dtor$0
 *     _Composition::_RemoveInvalidDevices_::_1_::dtor$2
 *     _CTranscodedImage::Init_::_1_::dtor$1
 *     _CTranscodedImage::Init_::_1_::dtor$2
 *     _CWallpaperRenderer::GetWallpaperVisual_::_1_::dtor$0
 *     _CWallpaperRenderer::GetWallpaperVisual_::_1_::dtor$1
 *     _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$2
 *     _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1_::_1_::dtor$0
 *     _LibraryQueryFolder::LogIndexerStatusAndQueuedItemsCount_::_1_::dtor$0
 *     _LibraryQueryFolder::LogWhetherAllGalleryItemsAreIndexed_::_1_::dtor$0
 *     _LibraryQueryFolder::ReIndexAllItemsInLibrary_::_1_::dtor$0
 *     _LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1_::_1_::dtor$0
 *     _TranscodeImage_::_1_::dtor$10
 *     _TranscodeImage_::_1_::dtor$12
 *     _WallpaperVisual::WallpaperVisual_::_1_::dtor$0
 *     _WallpaperVisual::WallpaperVisual_::_1_::dtor$3
 *     _WindowsStorage::Utilities::NamespaceMap_std::shared_ptr_CRecycleBinManager::CacheData__nt_path_segment_tokenizer_unsigned_short___::Insert_::_1_::dtor$0
 *     _winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke_::_1_::dtor$0
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::~tip_test<PreviewPaneTip::_tip_PreviewPaneTest>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
  {
    std::_Ref_count_base::_Decref(v1);
  }
}
