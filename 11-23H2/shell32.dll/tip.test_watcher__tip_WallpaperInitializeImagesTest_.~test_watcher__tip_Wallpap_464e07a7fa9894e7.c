/*
 * XREFs of ??1?$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA@XZ
 * Callers:
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z
 *     ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ
 *     _CDesktopBrowser::CreateSavedWindowsRestoreTabs_::_1_::dtor$0
 *     _CTranscodedImage::GetWallpaperSurface_::_1_::dtor$0
 *     _CWallpaperRenderer::InitializeImages_::_1_::dtor$1
 *     _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$4
 *     _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::dtor$2
 *     _DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1_::_1_::dtor$2
 *     _GraphRecentItems::IsDisabledByRegionalPolicy_::_1_::dtor$0
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 56);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
