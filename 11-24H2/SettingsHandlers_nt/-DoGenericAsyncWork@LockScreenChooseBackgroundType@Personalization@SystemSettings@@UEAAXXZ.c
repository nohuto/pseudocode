/*
 * XREFs of ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x18017E490
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022D04 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x1800B4914 (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ??$LockScreenBackgroundProviderChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEAPEBG1@Z @ 0x18017CF6C (--$LockScreenBackgroundProviderChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_.c)
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18017E57C (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18017E734 (-EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18017FF54 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_N.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801DE56C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x1801E2AE4 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::DoGenericAsyncWork(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        enum LockScreenBackgroundType *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  SystemSettings::Personalization::LockScreenChooseBackgroundType *v5; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v6; // r8
  SystemSettings::Personalization::LockScreenChooseBackgroundType *v7; // rcx
  __int128 v8; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-10h] BYREF
  int v10; // [rsp+60h] [rbp+20h] BYREF
  int v11; // [rsp+68h] [rbp+28h] BYREF
  int *v12; // [rsp+70h] [rbp+30h] BYREF

  v2 = *((int *)this + 70);
  v11 = 0;
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType((SystemSettings::Personalization *)&v11, a2);
  if ( (_DWORD)v2 != v11 )
  {
    if ( (_DWORD)v2 == 2 )
    {
      SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenSlideshow(v5, 1);
    }
    else
    {
      if ( v11 == 2 )
        SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenSlideshow(v5, 0);
      if ( !(_DWORD)v2 )
      {
        LOBYTE(v4) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
          v4);
        SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(v7, 1);
        LOBYTE(v10) = 0;
        v12 = &v10;
        SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
          (__int64)&g_LockScreenBackgroundUpdatingSingleton,
          (_BYTE **)&v12);
LABEL_6:
        v10 = 0;
        v12 = &v10;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
          (_RTL_CRITICAL_SECTION *)&SystemSettings::Personalization::g_LockScreenSingleton,
          (unsigned int **)&v12);
        v8 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                          (SystemSettings::Personalization *)v9,
                          (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                          v6);
        ThemeSettingsTelemetry::LockScreenBackgroundProviderChanged<_GUID,unsigned short const * &,unsigned short const * &>(
          &v8,
          (const WCHAR **)&off_1803EB5F0[v2],
          (const WCHAR **)&off_1803EB5F0[v11]);
        return;
      }
    }
    if ( !v11 )
      SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(v5, 0);
    goto LABEL_6;
  }
}
