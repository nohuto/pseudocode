/*
 * XREFs of ?Opacity@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z @ 0x18015E600
 * Callers:
 *     ?CaptureWindow@CCompositionWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z @ 0x18015DBC0 (-CaptureWindow@CCompositionWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z.c)
 *     ?v_CaptureWallpaper@CCompositionWallpaperWindow@@UEAAJPEAUtagSIZE@@E@Z @ 0x18015F420 (-v_CaptureWallpaper@CCompositionWallpaperWindow@@UEAAJPEAUtagSIZE@@E@Z.c)
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FDC88 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??B?$require_one@USpriteVisual@Composition@UI@Windows@winrt@@UIVisual@2345@@impl@winrt@@QEBA?AUIVisual@Composition@UI@Windows@2@XZ @ 0x1805FC91C (--B-$require_one@USpriteVisual@Composition@UI@Windows@winrt@@UIVisual@2345@@impl@winrt@@QEBA-AUI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Opacity(
        __int64 a1)
{
  int v1; // eax
  __int64 v3[2]; // [rsp+20h] [rbp-28h] BYREF

  winrt::impl::require_one<winrt::Windows::UI::Composition::SpriteVisual,winrt::Windows::UI::Composition::IVisual>::operator winrt::Windows::UI::Composition::IVisual(
    a1,
    v3);
  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3[0] + 184LL))(v3[0]);
  if ( v1 < 0 )
    winrt::throw_hresult((unsigned int)v1);
  return winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v3);
}
