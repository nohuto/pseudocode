/*
 * XREFs of ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180052ACC
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z @ 0x18006AF10 (-ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z.c)
 *     ?Comment@?$consume_Windows_UI_Composition_ICompositionObject2@UCompositionBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1801335CC (-Comment@-$consume_Windows_UI_Composition_ICompositionObject2@UCompositionBrush@Composition@UI@W.c)
 *     ?GetSourceParameter@?$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUCompositionBrush@Composition@UI@Windows@3@AEBUhstring@param@3@@Z @ 0x180133660 (-GetSourceParameter@-$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffect.c)
 *     ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x180133730 (-PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

void __fastcall winrt::check_hresult(__int64 a1)
{
  if ( (int)a1 < 0 )
    winrt::throw_hresult(a1);
}
