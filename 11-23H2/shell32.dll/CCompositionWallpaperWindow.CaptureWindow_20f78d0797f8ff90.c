/*
 * XREFs of ?CaptureWindow@CCompositionWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z
 * Callers:
 *     ?CaptureWindow@CCompositionWallpaperWindow@@WCI@EAAJPEAUIAnimatedWallpaper@@E@Z
 *     ?CaptureWindow@CCompositionWallpaperWindow@@WKA@EAAJPEAUIAnimatedWallpaper@@E@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z
 *     ??$try_com_query_to@UICompositionWallpaper@@AEAPEAUIAnimatedWallpaper@@@wil@@YA_NAEAPEAUIAnimatedWallpaper@@PEAPEAUICompositionWallpaper@@@Z
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ?_CreateWallpaperVisuals@CCompositionWallpaperWindow@@IEAAJXZ
 *     ?_DetachWallpaperVisuals@CCompositionWallpaperWindow@@IEAAXAEAV?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@@Z
 *     ?_UpdateRootVisual@CCompositionWallpaperWindow@@IEAAXXZ
 *     ?Opacity@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateWindowPos@CWallpaperWindow@@IEBAJPEAUtagSIZE@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCompositionWallpaperWindow::CaptureWindow(HWND *this, struct IAnimatedWallpaper *a2)
{
  CCompositionWallpaperWindow *v4; // rsi
  int updated; // eax
  __int64 v6; // rdx
  unsigned int v7; // ebx
  void **v8; // rcx
  void *v9; // rdi
  HWND v10; // rdx
  HWND v11; // rbx
  int WallpaperVisuals; // eax
  struct IAnimatedWallpaper *v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h] BYREF
  __int128 v16; // [rsp+30h] [rbp-20h] BYREF
  HWND v17; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v14 = a2;
  v4 = (CCompositionWallpaperWindow *)(this - 2);
  updated = CWallpaperWindow::UpdateWindowPos(this - 2, 0LL);
  v7 = updated;
  if ( updated >= 0 )
  {
    v15 = 0LL;
    if ( a2 && (v15 = 0LL, wil::try_com_query_to<ICompositionWallpaper,IAnimatedWallpaper * &>(&v14, (__int64)&v15)) )
    {
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Opacity(
        (void (__fastcall ****)(_QWORD, void *, __int64 *))this + 25,
        v6);
      v16 = 0LL;
      v17 = 0LL;
      CCompositionWallpaperWindow::_DetachWallpaperVisuals((v15 - 176) & -(__int64)(v15 != 0), (__int64 *)&v16);
      v8 = (void **)(this + 26);
      if ( this + 26 == (HWND *)&v16 )
      {
        v11 = v17;
        v10 = (HWND)*((_QWORD *)&v16 + 1);
        v9 = (void *)v16;
      }
      else
      {
        v9 = *v8;
        *v8 = (void *)v16;
        v10 = this[27];
        this[27] = (HWND)*((_QWORD *)&v16 + 1);
        v11 = this[28];
        this[28] = v17;
      }
      if ( v9 )
      {
        std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>((__int64)v9, (__int64)v10);
        std::_Deallocate<16,0>(v9, ((char *)v11 - (_BYTE *)v9) & 0xFFFFFFFFFFFFFFF0uLL);
      }
    }
    else
    {
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Opacity(
        (void (__fastcall ****)(_QWORD, void *, __int64 *))this + 25,
        v6);
      WallpaperVisuals = CCompositionWallpaperWindow::_CreateWallpaperVisuals(v4);
      v7 = WallpaperVisuals;
      if ( WallpaperVisuals < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          955LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
          (const char *)(unsigned int)WallpaperVisuals);
        goto LABEL_11;
      }
    }
    CCompositionWallpaperWindow::_UpdateRootVisual(v4);
    v7 = 0;
LABEL_11:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v15);
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    946LL,
    (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
    (const char *)(unsigned int)updated);
  return v7;
}
