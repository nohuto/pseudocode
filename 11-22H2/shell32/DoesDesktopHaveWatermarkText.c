/*
 * XREFs of DoesDesktopHaveWatermarkText @ 0x1800ABF90
 * Callers:
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x180149268 (-_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180154E24 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 * Callees:
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ @ 0x1800ABFD8 (-s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1800AC024 (-s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NXZ @ 0x1800AC120 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x1800ACAA8 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1800C4840 (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?IsProductionConfiguration@@YA_NXZ @ 0x1800D6F78 (-IsProductionConfiguration@@YA_NXZ.c)
 *     ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ @ 0x1800D7A84 (-s_IsCleanBoot@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x1805CEA1C (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x1805CEDB0 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 */

__int64 DoesDesktopHaveWatermarkText()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetImpl'::`2'::impl) )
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
        return v0;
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
  return v0;
}
