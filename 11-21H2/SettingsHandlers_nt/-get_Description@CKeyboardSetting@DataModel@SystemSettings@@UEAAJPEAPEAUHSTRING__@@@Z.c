/*
 * XREFs of ?get_Description@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800BCF90
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Description@CSettingBase@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800247C0 (-get_Description@CSettingBase@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Typing@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800BAF0C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Typing@@@d.c)
 *     wcscmp_0 @ 0x1802350C7 (wcscmp_0.c)
 */

int __fastcall SystemSettings::DataModel::CKeyboardSetting::get_Description(
        SystemSettings::DataModel::CKeyboardSetting *this,
        HSTRING *a2)
{
  __int64 v2; // r8
  int result; // eax
  __int64 v6; // r8
  const char *v7; // r9
  signed __int32 v8[6]; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+70h] [rbp+18h] BYREF
  char v10; // [rsp+74h] [rbp+1Ch]
  __int64 v11; // [rsp+78h] [rbp+20h]

  LODWORD(v2) = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Typing>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Typing>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v2 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Typing>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Typing>::GetImpl'::`2'::impl,
                      v8);
    v11 = v2;
  }
  v9 = 1;
  v10 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348950,
    0x1C42574u,
    ((unsigned int)v2 >> 8) & 1,
    ((unsigned int)v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v9,
    1,
    3);
  result = wcscmp_0(*(const wchar_t **)(*((_QWORD *)this + 11) + 32LL), L"EnableHwkbTextPrediction");
  if ( result )
    return SystemSettings::DataModel::CSettingBase::get_Description(this, a2, v6, v7);
  *a2 = 0LL;
  return result;
}
