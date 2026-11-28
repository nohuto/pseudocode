/*
 * XREFs of ?RemoveAll@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18015E7BC
 * Callers:
 *     ?_DetachWallpaperVisuals@CCompositionWallpaperWindow@@IEAAXAEAV?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@@Z @ 0x18015EFD8 (-_DetachWallpaperVisuals@CCompositionWallpaperWindow@@IEAAXAEAV-$vector@V-$shared_ptr@VWallpaper.c)
 *     ?_UpdateRootVisual@CCompositionWallpaperWindow@@IEAAXXZ @ 0x18015F064 (-_UpdateRootVisual@CCompositionWallpaperWindow@@IEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::RemoveAll(
        _QWORD *a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 96LL))(*a1);
  if ( (int)result < 0 )
    winrt::throw_hresult((unsigned int)result);
  return result;
}
