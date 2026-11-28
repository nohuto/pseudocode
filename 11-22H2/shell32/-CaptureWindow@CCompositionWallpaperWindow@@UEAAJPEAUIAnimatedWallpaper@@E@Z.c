/*
 * XREFs of ?CaptureWindow@CCompositionWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z @ 0x18015D6D0
 * Callers:
 *     ?CaptureWindow@CCompositionWallpaperWindow@@WCI@EAAJPEAUIAnimatedWallpaper@@E@Z @ 0x180180370 (-CaptureWindow@CCompositionWallpaperWindow@@WCI@EAAJPEAUIAnimatedWallpaper@@E@Z.c)
 *     ?CaptureWindow@CCompositionWallpaperWindow@@WKA@EAAJPEAUIAnimatedWallpaper@@E@Z @ 0x180180390 (-CaptureWindow@CCompositionWallpaperWindow@@WKA@EAAJPEAUIAnimatedWallpaper@@E@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DDFF4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FD5A8 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x180150E68 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV-$share.c)
 *     ??$try_com_query_to@UICompositionWallpaper@@AEAPEAUIAnimatedWallpaper@@@wil@@YA_NAEAPEAUIAnimatedWallpaper@@PEAPEAUICompositionWallpaper@@@Z @ 0x18015D270 (--$try_com_query_to@UICompositionWallpaper@@AEAPEAUIAnimatedWallpaper@@@wil@@YA_NAEAPEAUIAnimate.c)
 *     ?Opacity@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z @ 0x18015E110 (-Opacity@-$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@i.c)
 *     ?UpdateWindowPos@CWallpaperWindow@@IEBAJPEAUtagSIZE@@@Z @ 0x18015E438 (-UpdateWindowPos@CWallpaperWindow@@IEBAJPEAUtagSIZE@@@Z.c)
 *     ?_CreateWallpaperVisuals@CCompositionWallpaperWindow@@IEAAJXZ @ 0x18015E830 (-_CreateWallpaperVisuals@CCompositionWallpaperWindow@@IEAAJXZ.c)
 *     ?_DetachWallpaperVisuals@CCompositionWallpaperWindow@@IEAAXAEAV?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@@Z @ 0x18015EAE8 (-_DetachWallpaperVisuals@CCompositionWallpaperWindow@@IEAAXAEAV-$vector@V-$shared_ptr@VWallpaper.c)
 *     ?_UpdateRootVisual@CCompositionWallpaperWindow@@IEAAXXZ @ 0x18015EB74 (-_UpdateRootVisual@CCompositionWallpaperWindow@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCompositionWallpaperWindow::CaptureWindow(
        CCompositionWallpaperWindow *this,
        struct IAnimatedWallpaper *a2)
{
  CCompositionWallpaperWindow *v4; // rsi
  int updated; // eax
  unsigned int v6; // ebx
  void **v7; // rcx
  void *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rbx
  int WallpaperVisuals; // eax
  struct IAnimatedWallpaper *v13; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+28h] [rbp-28h] BYREF
  __int128 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v13 = a2;
  v4 = (CCompositionWallpaperWindow *)((char *)this - 16);
  updated = CWallpaperWindow::UpdateWindowPos((CCompositionWallpaperWindow *)((char *)this - 16), 0LL);
  v6 = updated;
  if ( updated >= 0 )
  {
    v14 = 0LL;
    if ( a2 && (v14 = 0LL, wil::try_com_query_to<ICompositionWallpaper,IAnimatedWallpaper * &>(&v13, (__int64)&v14)) )
    {
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Opacity((char *)this + 200);
      v15 = 0LL;
      v16 = 0LL;
      CCompositionWallpaperWindow::_DetachWallpaperVisuals((v14 - 176) & -(__int64)(v14 != 0), &v15);
      v7 = (void **)((char *)this + 208);
      if ( (__int128 *)((char *)this + 208) == &v15 )
      {
        v10 = v16;
        v9 = *((_QWORD *)&v15 + 1);
        v8 = (void *)v15;
      }
      else
      {
        v8 = *v7;
        *v7 = (void *)v15;
        v9 = *((_QWORD *)this + 27);
        *((_QWORD *)this + 27) = *((_QWORD *)&v15 + 1);
        v10 = *((_QWORD *)this + 28);
        *((_QWORD *)this + 28) = v16;
      }
      if ( v8 )
      {
        std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>((__int64)v8, v9);
        std::_Deallocate<16,0>(v8, (v10 - (_QWORD)v8) & 0xFFFFFFFFFFFFFFF0uLL);
      }
    }
    else
    {
      winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Opacity((char *)this + 200);
      WallpaperVisuals = CCompositionWallpaperWindow::_CreateWallpaperVisuals(v4);
      v6 = WallpaperVisuals;
      if ( WallpaperVisuals < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3BB,
          (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
          (const char *)(unsigned int)WallpaperVisuals);
        goto LABEL_11;
      }
    }
    CCompositionWallpaperWindow::_UpdateRootVisual(v4);
    v6 = 0;
LABEL_11:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v14);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3B2,
    (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
    (const char *)(unsigned int)updated);
  return v6;
}
