/*
 * XREFs of ?CreateSpriteVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800BFCCC
 * Callers:
 *     ?GetMonitorVisual@PaintBatch@@AEAA?AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z @ 0x1800C1CE0 (-GetMonitorVisual@PaintBatch@@AEAA-AUSpriteVisual@Composition@UI@Windows@winrt@@I@Z.c)
 *     ?Initialize@CCompositionWallpaperWindow@@IEAAJXZ @ 0x18015E3FC (-Initialize@CCompositionWallpaperWindow@@IEAAJXZ.c)
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z @ 0x180163EB0 (--0WallpaperVisual@@QEAA@AEBUtagRECT@@V-$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretc.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSpriteVisual(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  _QWORD *result; // rax
  _QWORD *v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = a2;
  v3 = *a1;
  v6 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v3 + 176LL))(v3, &v6);
  if ( v4 < 0 )
    winrt::throw_hresult((unsigned int)v4);
  result = a2;
  *a2 = v6;
  return result;
}
