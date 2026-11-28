/*
 * XREFs of ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x18011A730
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x180058F30 (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ??$LockScreenBackgroundProviderChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEAPEBG1@Z @ 0x1801191B4 (--$LockScreenBackgroundProviderChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_.c)
 *     ??$_Notify@V_lambda_c39df5237819b70de0c05fba671ea58e_@@@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c39df5237819b70de0c05fba671ea58e_@@@Z @ 0x1801194FC (--$_Notify@V_lambda_c39df5237819b70de0c05fba671ea58e_@@@-$CSingletonHelper@W4LockScreenNotificat.c)
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18011A87C (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18011AC18 (-EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18011B340 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@det.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180146108 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x18014B99C (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::DoGenericAsyncWork(
        struct _GUID *this,
        enum LockScreenBackgroundType *a2)
{
  __int64 v2; // rdi
  SystemSettings::Personalization::LockScreenChooseBackgroundType *v4; // rcx
  int v5; // ebx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v6; // r8
  unsigned int v7; // r8d
  SystemSettings::Personalization::LockScreenChooseBackgroundType *v8; // rcx
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-10h] BYREF
  int v11; // [rsp+90h] [rbp+30h] BYREF
  char v12; // [rsp+94h] [rbp+34h]
  unsigned int *v13; // [rsp+98h] [rbp+38h] BYREF
  int *v14; // [rsp+A0h] [rbp+40h] BYREF
  char v15; // [rsp+A8h] [rbp+48h] BYREF

  v2 = *(int *)this[17].Data4;
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType((SystemSettings::Personalization *)&v13, a2);
  v5 = (int)v13;
  if ( (_DWORD)v2 != (_DWORD)v13 )
  {
    if ( (_DWORD)v2 == 2 )
    {
      SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenSlideshow(v4, 1);
    }
    else
    {
      if ( (_DWORD)v13 == 2 )
        SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenSlideshow(v4, 0);
      if ( !(_DWORD)v2 )
      {
        v7 = `wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl;
        if ( (`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl & 2) == 0 )
        {
          v14 = *(int **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
                           &v15);
          v7 = (unsigned int)v14;
        }
        v11 = 4;
        v12 = 3;
        wil::details::ReportUsageToService(
          (__int64)&unk_18033B238,
          0xA836A7u,
          (v7 >> 8) & 1,
          (v7 >> 9) & 1,
          (const struct FEATURE_LOGGED_TRAITS *)&v11,
          1,
          3);
        SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(v8, 1);
        LOBYTE(v11) = 0;
        v14 = &v11;
        SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
          (__int64)&g_LockScreenBackgroundUpdatingSingleton,
          (_BYTE **)&v14);
        v5 = (int)v13;
        goto LABEL_6;
      }
    }
    if ( !v5 )
      SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(v4, 0);
LABEL_6:
    v11 = 0;
    v13 = (unsigned int *)&v11;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::_Notify<_lambda_c39df5237819b70de0c05fba671ea58e_>(
      (__int64)&SystemSettings::Personalization::g_LockScreenSingleton,
      &v13);
    v9 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                      (SystemSettings::Personalization *)v10,
                      this + 1,
                      v6);
    ThemeSettingsTelemetry::LockScreenBackgroundProviderChanged<_GUID,unsigned short const * &,unsigned short const * &>(
      &v9,
      (__int64 *)&off_18032B560[v2],
      (__int64 *)&off_18032B560[v5]);
  }
}
