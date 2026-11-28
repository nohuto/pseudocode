/*
 * XREFs of ?DeviceRemoved@?$consume_Windows_UI_Composition_Internal_ISharedD3DDevice@UISharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@3@@Z @ 0x18014FCFC
 * Callers:
 *     ?FinishInitialize@Wallpaper2@@AEAAXXZ @ 0x1800C2640 (-FinishInitialize@Wallpaper2@@AEAAXXZ.c)
 *     ?_CreateWallpaperVisuals@CCompositionWallpaperWindow@@IEAAJXZ @ 0x18015ED20 (-_CreateWallpaperVisuals@CCompositionWallpaperWindow@@IEAAJXZ.c)
 *     ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z @ 0x180161174 (-_AddNewDevice@Composition@@IEAA-AV-$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_Internal_ISharedD3DDevice<winrt::Windows::UI::Composition::Internal::ISharedD3DDevice>::DeviceRemoved(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  int v4; // eax

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)*a1 + 56LL))(*a1, *a3, a2);
  if ( v4 < 0 )
    winrt::throw_hresult((unsigned int)v4);
  return a2;
}
