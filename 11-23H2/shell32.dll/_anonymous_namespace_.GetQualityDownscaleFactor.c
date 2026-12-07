/*
 * XREFs of _anonymous_namespace_::GetQualityDownscaleFactor
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 *     ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z
 *     ?CreateBlurEffectBrush@PaintBatch@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBUCompositionSurfaceBrush@3456@M@Z
 *     ?SubmitVisuals@PaintBatch@@AEAAXXZ
 * Callees:
 *     SHRegGetUSDWORDW
 */

__int64 anonymous_namespace_::GetQualityDownscaleFactor()
{
  __int64 result; // rax
  unsigned int USDWORDW; // ecx

  result = (unsigned int)dword_180826814;
  if ( !dword_180826814 )
  {
    USDWORDW = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"Quality", 4u);
    result = 30LL;
    if ( USDWORDW <= 0x1E )
    {
      result = USDWORDW;
      if ( !USDWORDW )
      {
        result = 1LL;
      }
    }
    dword_180826814 = result;
  }
  return result;
}
