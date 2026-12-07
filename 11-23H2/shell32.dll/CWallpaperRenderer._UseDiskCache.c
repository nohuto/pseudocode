/*
 * XREFs of ?_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ
 *     ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ
 */

bool __fastcall CWallpaperRenderer::_UseDiskCache(CWallpaperRenderer *this)
{
  char v2; // bl

  v2 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl)
    && CWallpaperRenderer::_IsSingleMonitorSystem(this) )
  {
    return GetSystemMetrics(67) == 0;
  }
  return v2;
}
