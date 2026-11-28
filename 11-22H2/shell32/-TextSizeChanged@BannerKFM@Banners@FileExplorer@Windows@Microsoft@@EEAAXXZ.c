/*
 * XREFs of ?TextSizeChanged@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x1801667A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x180120590 (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     ?ResetFontSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x180166614 (-ResetFontSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::TextSizeChanged(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this)
{
  float ElementScaleFactor; // xmm6_4
  AccessibilityHelpers *v3; // rcx
  float v4; // xmm2_4

  ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(this);
  v4 = (float)(int)AccessibilityHelpers::GetTextScaleFactorFromRegistry(v3) / 100.0;
  if ( *((float *)this + 65) != ElementScaleFactor || *((float *)this + 64) != v4 )
  {
    *((float *)this + 65) = ElementScaleFactor;
    *((float *)this + 64) = v4;
    Microsoft::Windows::FileExplorer::Banners::BannerKFM::ResetFontSize(this);
  }
}
