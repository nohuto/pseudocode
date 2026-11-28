/*
 * XREFs of ?SetSourceParameter@?$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBAXAEBUhstring@param@3@AEBUCompositionBrush@Composition@UI@Windows@3@@Z @ 0x1800EACE0
 * Callers:
 *     ?CreateCrossFadeEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z @ 0x18004FF30 (-CreateCrossFadeEffectBrush@PaintBatch@@AEAA-AUCompositionEffectBrush@Composition@UI@Windows@win.c)
 *     ?CreateBlurEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBUCompositionSurfaceBrush@3456@M@Z @ 0x18006AA3C (-CreateBlurEffectBrush@PaintBatch@@AEAA-AUCompositionEffectBrush@Composition@UI@Windows@winrt@@A.c)
 *     ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x180133730 (-PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::SetSourceParameter(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*a1 + 56LL))(*a1, *a2, *a3);
  if ( (int)result < 0 )
    winrt::throw_hresult((unsigned int)result);
  return result;
}
