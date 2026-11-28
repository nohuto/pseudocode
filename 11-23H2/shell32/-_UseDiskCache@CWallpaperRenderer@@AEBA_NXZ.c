/*
 * XREFs of ?_UseDiskCache@CWallpaperRenderer@@AEBA_NXZ @ 0x180083F1C
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180155634 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 * Callees:
 *     ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ @ 0x180083F70 (-_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ @ 0x180149BFC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_.c)
 */

char __fastcall CWallpaperRenderer::_UseDiskCache(CWallpaperRenderer *this, __int64 a2)
{
  char v3; // bl

  v3 = 0;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled(
                           &`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl,
                           a2)
    && CWallpaperRenderer::_IsSingleMonitorSystem(this) )
  {
    return GetSystemMetrics(67) == 0;
  }
  return v3;
}
