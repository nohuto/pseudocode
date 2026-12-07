/*
 * XREFs of ?v_CaptureWallpaper@CCompositionWallpaperWindow@@UEAAJPEAUtagSIZE@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateWallpaperVisuals@CCompositionWallpaperWindow@@IEAAJXZ
 *     ?_UpdateRootVisual@CCompositionWallpaperWindow@@IEAAXXZ
 *     ?Opacity@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCompositionWallpaperWindow::v_CaptureWallpaper(
        CCompositionWallpaperWindow *this,
        struct tagSIZE *a2)
{
  int WallpaperVisuals; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Opacity(
    (void (__fastcall ****)(_QWORD, void *, __int64 *))this + 27,
    (__int64)a2);
  WallpaperVisuals = CCompositionWallpaperWindow::_CreateWallpaperVisuals(this);
  v4 = WallpaperVisuals;
  if ( WallpaperVisuals >= 0 )
  {
    CCompositionWallpaperWindow::_UpdateRootVisual(this);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1009LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)WallpaperVisuals);
    return v4;
  }
}
