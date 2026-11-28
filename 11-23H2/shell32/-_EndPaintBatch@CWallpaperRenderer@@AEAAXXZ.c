/*
 * XREFs of ?_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ @ 0x1801562C0
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x180155980 (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@.c)
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ @ 0x180155F00 (-UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?EndBatch@PaintBatch@@QEAAXXZ @ 0x18007C068 (-EndBatch@PaintBatch@@QEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180094008 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VTest@@@details@wil@@QEAAX_NW4ReportingKi.c)
 *     ??4?$com_ptr@VPaintBatch@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800D0880 (--4-$com_ptr@VPaintBatch@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ @ 0x1800D08C4 (-unconditional_release_ref@-$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ.c)
 */

void __fastcall CWallpaperRenderer::_EndPaintBatch(CWallpaperRenderer *this)
{
  const char *v2; // r9
  PaintBatch **v3; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PaintBatch **v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_VTest>::GetImpl'::`2'::impl,
    1u,
    3u);
  try
  {
    v3 = (PaintBatch **)((char *)this + 96);
    v5 = v3;
    if ( *v3 )
      PaintBatch::EndBatch(*v3);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1B71,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      v2);
    v3 = v5;
  }
  v5 = 0LL;
  winrt::com_ptr<PaintBatch>::operator=((__int64 *)v3, (__int64 *)&v5);
  if ( v5 )
    winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref((__int64 *)&v5);
}
