/*
 * XREFs of ?Invoke@EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18010C470
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800FE864 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4.c)
 *     ??$SpotlightEnableFailed@AEAJAEAJ@PersonalizeSettingsTelemetry@@SAXAEAJ0@Z @ 0x18010399C (--$SpotlightEnableFailed@AEAJAEAJ@PersonalizeSettingsTelemetry@@SAXAEAJ0@Z.c)
 *     ?SpotlightEnabledViaProtocolLaunch@PersonalizeSettingsTelemetry@@SAXXZ @ 0x180110674 (-SpotlightEnabledViaProtocolLaunch@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DisableDesktopSpotlightOnFatalFailure@@@details@wil@@QEAA_NXZ @ 0x180114AE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DisableDesktopSpotlightOnFatalFai.c)
 *     ?BackgroundTypeChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180180CF4 (-BackgroundTypeChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z @ 0x180184AB8 (-SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::EnableDesktopSpotlightLinkSetting::Invoke(
        SystemSettings::Personalization::EnableDesktopSpotlightLinkSetting *this,
        HWND a2)
{
  bool v2; // dl
  SystemSettings::Personalization *v3; // rcx
  __int64 v4; // r9
  int v5; // eax
  bool v6; // dl
  int v7; // eax
  int v8; // ebx
  SystemSettings::Personalization *v9; // rcx
  bool v10; // dl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v13; // [rsp+40h] [rbp+18h] BYREF
  int v14; // [rsp+48h] [rbp+20h] BYREF

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisableDesktopSpotlightOnFatalFailure>::__private_IsEnabled(
                          &`wil::Feature<__WilFeatureTraits_Feature_DisableDesktopSpotlightOnFatalFailure>::GetImpl'::`2'::impl,
                          a2) )
  {
    LOBYTE(v3) = 1;
    v5 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(v3, v2);
    v14 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x73A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v5);
      v7 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL, v6);
      v8 = v7;
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x73C,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)v7);
      v13 = v8;
      PersonalizeSettingsTelemetry::SpotlightEnableFailed<long &,long &>(&v14, &v13);
    }
  }
  else
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
      1u,
      3u,
      v4);
    LOBYTE(v9) = 1;
    SystemSettings::Personalization::SetSpotlightWallpaperEnabled(v9, v10);
  }
  SystemSettings::Personalization::CBackgroundSingleton::BackgroundTypeChanged((SystemSettings::Personalization::CBackgroundSingleton *)&SystemSettings::Personalization::g_BackgroundSingleton);
  PersonalizeSettingsTelemetry::SpotlightEnabledViaProtocolLaunch();
  return 0LL;
}
