/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AFC4C
 * Callers:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800B0940 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1800B0B28 (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C4520 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800D7F9C (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x180156D94 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SpotlightUriDefaultBrowser@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180159164 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SpotlightUriDefaultBrow.c)
 *     ?PlaceSpotlightIconAtPositionAccordingToVariant@IconLayoutEngine@@AEAAJXZ @ 0x180167F40 (-PlaceSpotlightIconAtPositionAccordingToVariant@IconLayoutEngine@@AEAAJXZ.c)
 *     ?DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z @ 0x18060B708 (-DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z.c)
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18060F6B0 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18060FC50 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x18061194C (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ @ 0x180611BF0 (-_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x180614BE0 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x180614E48 (-s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800AC460 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800DC7CC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@detai.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  unsigned int v3; // edi
  __int64 v5; // r8
  unsigned int v6; // esi
  __int64 v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h] BYREF
  char v9; // [rsp+4Ch] [rbp-1Ch]

  v3 = a3;
  LODWORD(v5) = *(_DWORD *)a1;
  v6 = a2;
  if ( (*(_DWORD *)a1 & 4) == 0 )
  {
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::GetCachedFeatureEnabledState(
                      a1,
                      &v7);
    v7 = v5;
  }
  v8 = 0;
  v9 = 3;
  wil::details::ReportUsageToService(
    (struct wil_details_FeatureReportingCache *)(a1 + 8),
    0x18CDB55u,
    ((unsigned int)v5 >> 10) & 1,
    ((unsigned int)v5 >> 11) & 1,
    (__int64)&v8,
    v6,
    v3,
    1u);
}
