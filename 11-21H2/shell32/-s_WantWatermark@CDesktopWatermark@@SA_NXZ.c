/*
 * XREFs of ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800A1670
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x1800670DC (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800A27A4 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 *     DoesDesktopHaveWatermarkText @ 0x180539910 (DoesDesktopHaveWatermarkText.c)
 * Callees:
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ @ 0x1800A1730 (-s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1800A1FFC (-s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x1800A20F8 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?IsProductionConfiguration@@YA_NXZ @ 0x1800A2164 (-IsProductionConfiguration@@YA_NXZ.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1800A2204 (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ @ 0x1800A2694 (-s_IsCleanBoot@CDesktopWatermark@@CA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NXZ @ 0x18012185C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@.c)
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x1801218C8 (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x180534050 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 */

char CDesktopWatermark::s_WantWatermark(void)
{
  char v0; // bl

  v0 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetImpl'::`2'::impl) )
  {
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
    if ( CDesktopWatermark::s_IsMachineUnsupported() )
    {
      CDesktopWatermark::s_showProductAndBuildStrings = 0;
      return 1;
    }
    return 0;
  }
  else
  {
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
}
