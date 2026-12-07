/*
 * XREFs of ?s_IsHDRWallpaperActive@CDesktopWallpaper@@SA_NXZ
 * Callers:
 *     ?_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ
 *     ?CreateAnimatedWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUICompositionWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAUIAnimatedWallpaper@@@Z
 *     ?CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUHMENU__@@PEAUIZOrderManager@@PEAUICompositionWallpaperHost@@PEAPEAUIWallpaper@@@Z
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z
 * Callees:
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_EnsureDXGIFactory@Composition@@IEAAJAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?s_GetSharedComposition@CWallpaperRenderer@@SA?AV?$shared_ptr@VComposition@@@std@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
char CDesktopWallpaper::s_IsHDRWallpaperActive(void)
{
  __int64 v0; // rbx
  char v1; // bl
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v5; // [rsp+30h] [rbp-18h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl)
    || GetSystemMetrics(67) )
  {
    return 0;
  }
  CWallpaperRenderer::s_GetSharedComposition(&v4);
  v0 = v4;
  if ( !v4 )
  {
    if ( v5 )
    {
      std::_Ref_count_base::_Decref(v5);
    }
    return 0;
  }
  v3 = 0LL;
  if ( (int)Composition::_EnsureDXGIFactory(v4, &v3) < 0 )
  {
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v3);
    v1 = 0;
  }
  else
  {
    v1 = *(_BYTE *)(v0 + 112);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v3);
  }
  if ( v5 )
  {
    std::_Ref_count_base::_Decref(v5);
  }
  return v1;
}
