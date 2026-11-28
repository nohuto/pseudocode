/*
 * XREFs of ?SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180060A50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18005ED1C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_18005ED1C.c)
 *     ?SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180080A30 (-SetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1801F6824 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z @ 0x1801FEC1C (-UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::SetValue(
        SystemSettings::DataModel::ColorFilteringFilterTypeSetting *this,
        int a2)
{
  __int64 v2; // r8
  unsigned int v6; // r8d
  signed __int32 v7; // [rsp+48h] [rbp-20h] BYREF
  signed __int32 v8[6]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v10; // [rsp+80h] [rbp+18h] BYREF
  int v11; // [rsp+88h] [rbp+20h] BYREF
  char v12; // [rsp+8Ch] [rbp+24h]

  LODWORD(v2) = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter>::GetImpl'::`2'::impl & 2) == 0 )
    v2 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter>::GetImpl'::`2'::impl,
                      &v7);
  LODWORD(v10) = 0;
  BYTE4(v10) = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348700,
    0x1D4AE8Cu,
    ((unsigned int)v2 >> 8) & 1,
    ((unsigned int)v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v10,
    1,
    3);
  if ( (unsigned int)(a2 - 1) <= 5 )
  {
    v6 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter>::GetImpl'::`2'::impl;
    if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter>::GetImpl'::`2'::impl & 2) == 0 )
    {
      v10 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter>::GetCachedFeatureEnabledState(
                         &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_ColorFilter>::GetImpl'::`2'::impl,
                         v8);
      v6 = v10;
    }
    v11 = 0;
    v12 = 3;
    wil::details::ReportUsageToService(
      (__int64)&unk_180348700,
      0x1D4AE8Cu,
      (v6 >> 8) & 1,
      (v6 >> 9) & 1,
      (const struct FEATURE_LOGGED_TRAITS *)&v11,
      1,
      3);
    SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::SetValue(this, a2 - 1);
    ColorFiltering::ColorFilterHelper::UpdateTransferSettingsFilterType(a2 - 1);
    ColorFilteringSettingsChanged();
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
