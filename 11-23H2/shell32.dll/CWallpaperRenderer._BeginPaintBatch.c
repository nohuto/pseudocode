/*
 * XREFs of ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ
 * Callees:
 *     ??4?$com_ptr@VPaintBatch@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z
 *     ?Create@Wallpaper2@@SA?AU?$com_ptr@VWallpaper2@@@winrt@@PEAUHWND__@@@Z
 *     ?CreatePaintBatch@Wallpaper2@@QEAA?AU?$com_ptr@VPaintBatch@@@winrt@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ
 */

void __fastcall CWallpaperRenderer::_BeginPaintBatch(CWallpaperRenderer *this, int a2, __int64 a3, int *a4)
{
  __int64 *v6; // rbx
  Wallpaper2 **v7; // rdi
  Wallpaper2 *v8; // rcx
  __int64 *v9; // rax
  const char *v10; // r9
  struct tagRECT v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Wallpaper2 *v13; // [rsp+50h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_VTest>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4);
  if ( !GetSystemMetrics(67) )
  {
    try
    {
      v6 = (__int64 *)((char *)this + 88);
      if ( !*((_QWORD *)this + 11) )
      {
        v7 = Wallpaper2::Create(&v13, *((HWND *)this + 5));
        if ( v6 != (__int64 *)v7 )
        {
          if ( *v6 )
          {
            winrt::com_ptr<Wallpaper2>::unconditional_release_ref((volatile __int64 **)this + 11);
          }
          v8 = *v7;
          *v7 = 0LL;
          *v6 = (__int64)v8;
        }
        if ( v13 )
        {
          winrt::com_ptr<Wallpaper2>::unconditional_release_ref((volatile __int64 **)&v13);
        }
      }
      v9 = Wallpaper2::CreatePaintBatch(*v6, &v13);
      winrt::com_ptr<PaintBatch>::operator=((__int64 *)this + 12, v9);
      if ( v13 )
      {
        winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref((__int64 *)&v13);
      }
      v11.left = GetSystemMetrics(76);
      v11.top = GetSystemMetrics(77);
      v11.right = GetSystemMetrics(78);
      v11.bottom = GetSystemMetrics(79);
      PaintBatch::BeginBatch(*((PaintBatch **)this + 12), a2, &v11);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x1B5F,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        v10);
    }
  }
}
