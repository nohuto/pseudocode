/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 *     ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z
 *     ?ScaleSpotlightImageFile@CDesktopWallpaper@@UEAAJPEBG0UtagSIZE@@@Z
 *     ?ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBG0PEBUtagRECT@@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil_details_MapReportingKind
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::__private_IsEnabled(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // r8
  int *v6; // r9
  unsigned __int8 v7; // bl
  unsigned int v8; // eax
  unsigned int v9; // r10d
  int v11; // [rsp+30h] [rbp-48h]
  signed __int32 v12; // [rsp+50h] [rbp-28h] BYREF
  __int64 v13; // [rsp+58h] [rbp-20h] BYREF
  int v14; // [rsp+60h] [rbp-18h] BYREF
  char v15; // [rsp+64h] [rbp-14h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::GetCachedFeatureEnabledState(
    a1,
    (signed __int32 *)&v13,
    a3,
    a4);
  v7 = v13 & 1;
  if ( (*a1 & 4) == 0 )
  {
    v13 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::GetCachedFeatureEnabledState(
                       a1,
                       &v12,
                       v5,
                       v6);
  }
  v14 = 0;
  v15 = 2;
  LODWORD(v13) = 3;
  v8 = wil_details_MapReportingKind(3, v7);
  if ( (unsigned int)wil::details::ReportUsageToServiceDirect(
                       a1 + 2,
                       0x29E93B1u,
                       (v9 >> 10) & 1,
                       (v9 >> 11) & 1,
                       v8,
                       0,
                       1u,
                       2u)
    && g_wil_details_pfnFeatureLoggingHook )
  {
    LOBYTE(v11) = 0;
    g_wil_details_pfnFeatureLoggingHook(43946929LL, &v14, 0LL, v7, &v13, 0LL, v11, 1LL);
  }
  return v7;
}
