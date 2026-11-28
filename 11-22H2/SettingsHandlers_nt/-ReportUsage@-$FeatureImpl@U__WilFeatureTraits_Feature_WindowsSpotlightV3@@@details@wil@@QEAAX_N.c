/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012B7D8
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x180129B00 (-DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ.c)
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180129BE8 (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x18012A564 (-GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z.c)
 *     ?SetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z @ 0x18012B868 (-SetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z.c)
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x18012D930 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x18012DA70 (-GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ.c)
 *     ?SetLockScreenOverlayEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z @ 0x18012DC24 (-SetLockScreenOverlayEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z.c)
 *     ?HandleNotification@CLockScreenPreview@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x18012F220 (-HandleNotification@CLockScreenPreview@Personalization@SystemSettings@@UEAAXW4SlideshowNotificat.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x18018A868 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001E9D8 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18012A124 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@det.c)
 */

_UNKNOWN **__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r8
  unsigned int v5; // edi
  signed __int32 v8[6]; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF
  char v10; // [rsp+64h] [rbp+Ch]
  __int64 v11; // [rsp+78h] [rbp+20h]

  v11 = a4;
  LODWORD(v4) = *(_DWORD *)a1;
  v5 = a2;
  if ( (*(_DWORD *)a1 & 4) == 0 )
  {
    v4 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetCachedFeatureEnabledState(
                      a1,
                      v8);
    v11 = v4;
  }
  v9 = 4;
  v10 = 3;
  return wil::details::ReportUsageToService(
           (__int64)a1 + 8,
           0xA836A7u,
           ((unsigned int)v4 >> 10) & 1,
           ((unsigned int)v4 >> 11) & 1,
           (__int64)&v9,
           v5,
           3u);
}
