/*
 * XREFs of ?Brush@?$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUCompositionBrush@Composition@UI@Windows@3@@Z @ 0x1800C2B04
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800C1CD8 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 *     _lambda_d226f198365a3bfca7577626be068e30_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&_ @ 0x18014D5DC (_lambda_d226f198365a3bfca7577626be068e30_--operator()_winrt--Windows--Foundation--IInspectable_c.c)
 *     ?_UpdateRootVisual@CCompositionWallpaperWindow@@IEAAXXZ @ 0x18015EB74 (-_UpdateRootVisual@CCompositionWallpaperWindow@@IEAAXXZ.c)
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z @ 0x1801639C0 (--0WallpaperVisual@@QEAA@AEBUtagRECT@@V-$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretc.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_ISpriteVisual<winrt::Windows::UI::Composition::ISpriteVisual>::Brush(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 56LL))(*a1, *a2);
  if ( (int)result < 0 )
    winrt::throw_hresult((unsigned int)result);
  return result;
}
