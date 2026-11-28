/*
 * XREFs of ??1?$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA@XZ @ 0x18012EFF0
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800BBE40 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x18012F9A0 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 *     _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$4 @ 0x1801302BC (_DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1_--_1_--dtor$4.c)
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1 @ 0x180131EF0 (DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1.c)
 *     _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::dtor$2 @ 0x180132258 (_DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1_--_1_--dtor$2.c)
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1 @ 0x180132510 (DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1.c)
 *     _DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1_::_1_::dtor$2 @ 0x1801327EC (_DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1_--_1_--dtor$2.c)
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ @ 0x18014850C (-CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ.c)
 *     _CDesktopBrowser::CreateSavedWindowsRestoreTabs_::_1_::dtor$0 @ 0x180148F5F (_CDesktopBrowser--CreateSavedWindowsRestoreTabs_--_1_--dtor$0.c)
 *     ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ @ 0x18014C264 (-IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ.c)
 *     _GraphRecentItems::IsDisabledByRegionalPolicy_::_1_::dtor$0 @ 0x18014C4B0 (_GraphRecentItems--IsDisabledByRegionalPolicy_--_1_--dtor$0.c)
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x180153494 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     _CTranscodedImage::GetWallpaperSurface_::_1_::dtor$0 @ 0x180153FAD (_CTranscodedImage--GetWallpaperSurface_--_1_--dtor$0.c)
 *     _CWallpaperRenderer::InitializeImages_::_1_::dtor$1 @ 0x180187AFE (_CWallpaperRenderer--InitializeImages_--_1_--dtor$1.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 56);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
