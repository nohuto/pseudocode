/*
 * XREFs of _anonymous_namespace_::GetQualityDownscaleFactor @ 0x18006B6D4
 * Callers:
 *     ?CreateBlurEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBUCompositionSurfaceBrush@3456@M@Z @ 0x18006AA3C (-CreateBlurEffectBrush@PaintBatch@@AEAA-AUCompositionEffectBrush@Composition@UI@Windows@winrt@@A.c)
 *     ?ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z @ 0x18006AF10 (-ApplyMonitorBrush@PaintBatch@@AEAAXAEBUMonitorData@1@@Z.c)
 *     ?SubmitVisuals@PaintBatch@@AEAAXXZ @ 0x18006DFAC (-SubmitVisuals@PaintBatch@@AEAAXXZ.c)
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmap@@@6@@Z @ 0x1800DE9B8 (-ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA-AUCompositionDrawingSurface@Composition@U.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800AC948 (SHRegGetUSDWORDW.c)
 */

__int64 anonymous_namespace_::GetQualityDownscaleFactor()
{
  __int64 result; // rax
  unsigned int USDWORDW; // ecx

  result = (unsigned int)dword_1807577D8;
  if ( !dword_1807577D8 )
  {
    USDWORDW = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"Quality");
    result = 30LL;
    if ( USDWORDW <= 0x1E )
    {
      result = USDWORDW;
      if ( !USDWORDW )
        result = 1LL;
    }
    dword_1807577D8 = result;
  }
  return result;
}
