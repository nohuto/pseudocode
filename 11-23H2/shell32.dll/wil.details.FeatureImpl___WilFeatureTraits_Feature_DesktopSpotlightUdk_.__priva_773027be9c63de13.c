/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ
 *     ?_IsSpotlightEnabled@@YAXPEA_N0@Z
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@@Z
 *     ?DisableSpotlightCollection@CDesktopWallpaper@@UEAAJXZ
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z
 *     _lambda_64f38fb71d7311f22065a74329b84cd1_::operator()
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char v5; // bl
  int *v6; // r9
  signed __int32 v8; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetCachedFeatureEnabledState(
    a1,
    &v8,
    a3,
    a4);
  v5 = v8 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::ReportUsage(a1, v8 & 1, 3u, v6);
  return v5;
}
