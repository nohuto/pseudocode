/*
 * XREFs of DoesDesktopHaveWatermarkText
 * Callers:
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NXZ
 *     ?IsProductionConfiguration@@YA_NXZ
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ
 *     ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ
 *     ?s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ
 */

__int64 __fastcall DoesDesktopHaveWatermarkText(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    if ( !CDesktopWatermark::s_IsDrawVersionAlwaysSet()
      && !CDesktopWatermark::s_IsCanPaintDesktopSet()
      && CDesktopWatermark::s_IsCleanBoot()
      && !CDesktopWatermark::s_IsTestSigningEnabled()
      && !CDesktopWatermark::s_IsTimeBasedLicenseOn()
      && IsProductionConfiguration()
      && !CDesktopWatermark::s_IsDrawProductNameAlwaysSet() )
    {
      if ( !CDesktopWatermark::s_IsMachineUnsupported() )
      {
        return v4;
      }
      CDesktopWatermark::s_showProductAndBuildStrings = 0;
    }
    return 1;
  }
  if ( CDesktopWatermark::s_IsDrawVersionAlwaysSet()
    || CDesktopWatermark::s_IsCanPaintDesktopSet()
    || !CDesktopWatermark::s_IsCleanBoot()
    || CDesktopWatermark::s_IsTestSigningEnabled()
    || CDesktopWatermark::s_IsTimeBasedLicenseOn()
    || !IsProductionConfiguration()
    || CDesktopWatermark::s_IsDrawProductNameAlwaysSet() )
  {
    return 1;
  }
  return v4;
}
