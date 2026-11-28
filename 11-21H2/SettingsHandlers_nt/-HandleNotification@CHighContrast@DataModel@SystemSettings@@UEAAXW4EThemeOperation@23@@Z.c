/*
 * XREFs of ?HandleNotification@CHighContrast@DataModel@SystemSettings@@UEAAXW4EThemeOperation@23@@Z @ 0x180068210
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180066F50 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_180066F50.c)
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x18006AD7C (-_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CHighContrast::HandleNotification(__int64 a1, int a2, unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v4; // rbx
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  struct SystemSettings::DataModel::CHighContrastTheme *v8; // rcx
  unsigned int v9; // r8d
  SystemSettings::DataModel::CSettingBase *v10; // rcx
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  signed __int32 v15[4]; // [rsp+40h] [rbp-10h] BYREF
  int v16; // [rsp+80h] [rbp+30h] BYREF
  char v17; // [rsp+84h] [rbp+34h]
  __int64 v18; // [rsp+88h] [rbp+38h]

  if ( a2 == 1 )
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *, _QWORD))(*(_QWORD *)v4 + 168LL))(v4, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"PossibleValues", v11);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Value", v12);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"IsEnabled", v13);
    v14 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v18 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl,
                         v15);
      v14 = v18;
    }
    v16 = 0;
    v17 = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_180348710,
      0x1D4AEA4u,
      (v14 >> 8) & 1,
      (v14 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v16,
      1,
      3);
  }
  else
  {
    if ( a2 == 2 )
    {
      v9 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl & 2) == 0 )
      {
        v18 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl,
                           v15);
        v9 = v18;
      }
      v16 = 0;
      v17 = 3;
      wil::details::ReportUsageToService(
        (__int64)&unk_180348710,
        0x1D4AEA4u,
        (v9 >> 8) & 1,
        (v9 >> 9) & 1,
        (const struct FEATURE_LOGGED_TRAITS *)&v16,
        1,
        3);
      v10 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      goto LABEL_19;
    }
    if ( a2 == 3 )
    {
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    }
    else
    {
      if ( (unsigned int)(a2 - 4) > 1 )
        return;
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList(
        (SystemSettings::DataModel::CHighContrast *)(a1 - 208),
        0);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Value", a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"IsEnabled", v5);
    v6 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v18 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_HighContrast>::GetImpl'::`2'::impl,
                         v15);
      v6 = v18;
    }
    v16 = 0;
    v17 = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_180348710,
      0x1D4AEA4u,
      (v6 >> 8) & 1,
      (v6 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v16,
      1,
      3);
    v8 = xmmword_180333730;
    xmmword_180333730 = 0LL;
    if ( v8 )
      (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v10 = v4;
LABEL_19:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v10, L"PreselectedTheme", v7);
}
