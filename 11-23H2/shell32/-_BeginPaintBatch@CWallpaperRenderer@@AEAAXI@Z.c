/*
 * XREFs of ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z @ 0x180156094
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x180155980 (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@.c)
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ @ 0x180155F00 (-UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ.c)
 * Callees:
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z @ 0x18007B730 (-BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z.c)
 *     ?CreatePaintBatch@Wallpaper2@@QEAA?AU?$com_ptr@VPaintBatch@@@winrt@@XZ @ 0x18007BD64 (-CreatePaintBatch@Wallpaper2@@QEAA-AU-$com_ptr@VPaintBatch@@@winrt@@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180094008 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VTest@@@details@wil@@QEAAX_NW4ReportingKi.c)
 *     ?Create@Wallpaper2@@SA?AU?$com_ptr@VWallpaper2@@@winrt@@PEAUHWND__@@@Z @ 0x1800BEF38 (-Create@Wallpaper2@@SA-AU-$com_ptr@VWallpaper2@@@winrt@@PEAUHWND__@@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x1800C23BC (-unconditional_release_ref@-$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ.c)
 *     ??4?$com_ptr@VPaintBatch@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800D0880 (--4-$com_ptr@VPaintBatch@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ @ 0x1800D08C4 (-unconditional_release_ref@-$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ.c)
 */

void __fastcall CWallpaperRenderer::_BeginPaintBatch(CWallpaperRenderer *this, unsigned int a2)
{
  __int64 *v4; // rbx
  Wallpaper2 **v5; // rdi
  Wallpaper2 *v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // r9
  const char *v9; // r9
  struct tagRECT v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Wallpaper2 *v12; // [rsp+50h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_VTest>::GetImpl'::`2'::impl,
    1u,
    3u);
  if ( !GetSystemMetrics(67) )
  {
    try
    {
      v4 = (__int64 *)((char *)this + 88);
      if ( !*((_QWORD *)this + 11) )
      {
        v5 = Wallpaper2::Create(&v12, *((HWND *)this + 5));
        if ( v4 != (__int64 *)v5 )
        {
          if ( *v4 )
            winrt::com_ptr<Wallpaper2>::unconditional_release_ref((__int64 *)this + 11);
          v6 = *v5;
          *v5 = 0LL;
          *v4 = (__int64)v6;
        }
        if ( v12 )
          winrt::com_ptr<Wallpaper2>::unconditional_release_ref((__int64 *)&v12);
      }
      v7 = Wallpaper2::CreatePaintBatch(*v4, &v12);
      winrt::com_ptr<PaintBatch>::operator=((__int64 *)this + 12, v7);
      if ( v12 )
        winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref((__int64 *)&v12);
      v10.left = GetSystemMetrics(76);
      v10.top = GetSystemMetrics(77);
      v10.right = GetSystemMetrics(78);
      v10.bottom = GetSystemMetrics(79);
      PaintBatch::BeginBatch(*((PaintBatch **)this + 12), a2, &v10, v8);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x1B5F,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        v9);
    }
  }
}
