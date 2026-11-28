/*
 * XREFs of ?ApplyNameOverrideToTheme@CHighContrastTheme@DataModel@SystemSettings@@CAXPEAV123@@Z @ 0x1800661AC
 * Callers:
 *     ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x180066B7C (-CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180066F50 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_180066F50.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrastTheme::ApplyNameOverrideToTheme(
        struct SystemSettings::DataModel::CHighContrastTheme *a1)
{
  unsigned int v1; // r8d
  unsigned __int16 **v3; // r8
  wchar_t *v4; // rcx
  int v5; // [rsp+48h] [rbp-C0h] BYREF
  char v6; // [rsp+4Ch] [rbp-BCh]
  __int64 v7; // [rsp+50h] [rbp-B8h]
  _BYTE v8[16]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR String2[264]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR v10[264]; // [rsp+278h] [rbp+170h] BYREF
  WCHAR v11[264]; // [rsp+488h] [rbp+380h] BYREF
  WCHAR v12[264]; // [rsp+698h] [rbp+590h] BYREF

  v1 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v7 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl,
                      v8);
    v1 = v7;
  }
  v5 = 0;
  v6 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348710,
    0x1D4AEA4u,
    (v1 >> 8) & 1,
    (v1 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    1,
    3);
  SHExpandEnvironmentStringsW(L"%SystemRoot%\\resources\\ease of access themes\\hcwhite.theme", v10, 260LL);
  SHExpandEnvironmentStringsW(L"%SystemRoot%\\resources\\ease of access themes\\hcblack.theme", String2, 260LL);
  SHExpandEnvironmentStringsW(L"%SystemRoot%\\resources\\ease of access themes\\hc1.theme", v11, 260LL);
  SHExpandEnvironmentStringsW(L"%SystemRoot%\\resources\\ease of access themes\\hc2.theme", v12, 260LL);
  if ( CompareStringOrdinal(*((LPCWCH *)a1 + 32), -1, L"D2085E9E-6DF2-485F-9C52-B3D9804EBEF6", -1, 1) == 2 )
  {
    v4 = L"SystemSettings_Accessibility_HighContrast_NotHighContrastTheme";
  }
  else if ( CompareStringOrdinal(*((LPCWCH *)a1 + 32), -1, String2, -1, 1) == 2 )
  {
    v4 = L"SystemSettings_Accessibility_HighContrast_AquaticContrastTheme";
  }
  else if ( CompareStringOrdinal(*((LPCWCH *)a1 + 32), -1, v10, -1, 1) == 2 )
  {
    v4 = L"SystemSettings_Accessibility_HighContrast_DesertContrastTheme";
  }
  else if ( CompareStringOrdinal(*((LPCWCH *)a1 + 32), -1, v11, -1, 1) == 2 )
  {
    v4 = L"SystemSettings_Accessibility_HighContrast_DuskContrastTheme";
  }
  else
  {
    if ( CompareStringOrdinal(*((LPCWCH *)a1 + 32), -1, v12, -1, 1) != 2 )
      return;
    v4 = L"SystemSettings_Accessibility_HighContrast_NightSkyContrastTheme";
  }
  SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v4, (unsigned __int16 **)a1 + 33, v3);
}
