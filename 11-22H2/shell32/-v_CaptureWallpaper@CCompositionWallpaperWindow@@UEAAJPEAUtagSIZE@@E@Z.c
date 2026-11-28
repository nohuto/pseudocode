/*
 * XREFs of ?v_CaptureWallpaper@CCompositionWallpaperWindow@@UEAAJPEAUtagSIZE@@E@Z @ 0x18015EF30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Opacity@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z @ 0x18015E110 (-Opacity@-$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@i.c)
 *     ?_CreateWallpaperVisuals@CCompositionWallpaperWindow@@IEAAJXZ @ 0x18015E830 (-_CreateWallpaperVisuals@CCompositionWallpaperWindow@@IEAAJXZ.c)
 *     ?_UpdateRootVisual@CCompositionWallpaperWindow@@IEAAXXZ @ 0x18015EB74 (-_UpdateRootVisual@CCompositionWallpaperWindow@@IEAAXXZ.c)
 */

__int64 __fastcall CCompositionWallpaperWindow::v_CaptureWallpaper(
        CCompositionWallpaperWindow *this,
        struct tagSIZE *a2)
{
  int WallpaperVisuals; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Opacity((__int64)this + 216);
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
      (void *)0x3F1,
      (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)WallpaperVisuals);
    return v4;
  }
}
