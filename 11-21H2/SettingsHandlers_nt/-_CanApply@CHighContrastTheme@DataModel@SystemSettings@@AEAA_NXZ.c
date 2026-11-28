/*
 * XREFs of ?_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x18006A0A4
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800675C0 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180066F50 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_180066F50.c)
 *     ?GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme@23@@Z @ 0x180067B98 (-GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall SystemSettings::DataModel::CHighContrastTheme::_CanApply(LPCWCH *this)
{
  unsigned int v2; // r8d
  SystemSettings::DataModel::CHighContrastHelper *v3; // rcx
  int SelectedHCTheme; // eax
  struct SystemSettings::DataModel::CHighContrastTheme *v5; // rbx
  bool v6; // di
  int bIgnoreCase; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct SystemSettings::DataModel::CHighContrastTheme *v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h]
  signed __int32 v12; // [rsp+68h] [rbp+20h] BYREF

  v2 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v11 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl,
                       &v12);
    v2 = v11;
  }
  LODWORD(v10) = 0;
  BYTE4(v10) = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348710,
    0x1D4AEA4u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v10,
    1,
    3);
  v10 = 0LL;
  SelectedHCTheme = SystemSettings::DataModel::CHighContrastHelper::GetSelectedHCTheme(v3, &v10);
  if ( SelectedHCTheme < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      727LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)SelectedHCTheme,
      bIgnoreCase);
  v5 = v10;
  v6 = CompareStringOrdinal(this[32], -1, *((LPCWCH *)v10 + 32), -1, 1) != 2;
  (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v5 + 16LL))(v5);
  return v6;
}
