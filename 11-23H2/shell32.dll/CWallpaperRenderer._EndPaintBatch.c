/*
 * XREFs of ?_EndPaintBatch@CWallpaperRenderer@@AEAAXXZ
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ
 * Callees:
 *     ??4?$com_ptr@VPaintBatch@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?EndBatch@PaintBatch@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ
 */

void __fastcall CWallpaperRenderer::_EndPaintBatch(CWallpaperRenderer *this, __int64 a2, __int64 a3, int *a4)
{
  const char *v5; // r9
  PaintBatch **v6; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PaintBatch **v8; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_VTest>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  try
  {
    v6 = (PaintBatch **)((char *)this + 96);
    v8 = v6;
    if ( *v6 )
    {
      PaintBatch::EndBatch(*v6);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1B71,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      v5);
    v6 = v8;
  }
  v8 = 0LL;
  winrt::com_ptr<PaintBatch>::operator=((__int64 *)v6, (__int64 *)&v8);
  if ( v8 )
  {
    winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref((__int64 *)&v8);
  }
}
