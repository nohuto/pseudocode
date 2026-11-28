/*
 * XREFs of _anonymous_namespace_::GetQualityDownscaleFactor @ 0x1800C26D4
 * Callers:
 *     ?SubmitVisuals@PaintBatch@@AEAAXXZ @ 0x1800C1534 (-SubmitVisuals@PaintBatch@@AEAAXXZ.c)
 *     ?CreateBlurEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBUCompositionSurfaceBrush@3456@M@Z @ 0x1800C1880 (-CreateBlurEffectBrush@PaintBatch@@AEAA-AUCompositionEffectBrush@Composition@UI@Windows@winrt@@A.c)
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800C1CD8 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z @ 0x18014F0D4 (-ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA-AUCompositionDrawingSurface@Composition@U.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800C3FBC (SHRegGetUSDWORDW.c)
 */

__int64 anonymous_namespace_::GetQualityDownscaleFactor()
{
  __int64 result; // rax
  unsigned int USDWORDW; // ecx

  result = (unsigned int)dword_180826814;
  if ( !dword_180826814 )
  {
    USDWORDW = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"Quality");
    result = 30LL;
    if ( USDWORDW <= 0x1E )
    {
      result = USDWORDW;
      if ( !USDWORDW )
        result = 1LL;
    }
    dword_180826814 = result;
  }
  return result;
}
