/*
 * XREFs of ?get_Description@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180129570
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801145EC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsPer_ea_1801145EC.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::get_Description(
        SystemSettings::Personalization::CSlideshowIncludeCameraRoll *this,
        HSTRING *a2)
{
  unsigned int v2; // r8d
  BOOL Version; // edx
  HSTRING *v5; // r8
  wchar_t *v6; // rcx
  int v8; // [rsp+40h] [rbp-158h] BYREF
  char v9; // [rsp+44h] [rbp-154h]
  __int64 v10; // [rsp+48h] [rbp-150h]
  signed __int32 v11[4]; // [rsp+50h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+60h] [rbp-138h] BYREF
  char v13; // [rsp+17Ah] [rbp-1Eh]

  v2 = `wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v10 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_SettingsPersonalizationRejuv_LockScreen>::GetImpl'::`2'::impl,
                       v11);
    v2 = v10;
  }
  v8 = 0;
  v9 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_18033B218,
    0x1E4D146u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v8,
    1,
    3);
  VersionInformation.dwOSVersionInfoSize = 284;
  Version = GetVersionExW(&VersionInformation);
  if ( Version )
    Version = (unsigned __int8)(v13 - 2) <= 1u;
  v6 = L"SystemSettings_Personalize_LockScreenSlideshow_IncludeCameraRoll1";
  if ( !Version )
    v6 = L"SystemSettings_Personalize_LockScreenSlideshow_IncludeCameraRoll2";
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v6, a2, v5);
}
