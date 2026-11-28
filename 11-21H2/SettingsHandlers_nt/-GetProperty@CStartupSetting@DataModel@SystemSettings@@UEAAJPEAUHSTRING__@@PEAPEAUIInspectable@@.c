/*
 * XREFs of ?GetProperty@CStartupSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017A380
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Recovery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800F6E14 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Recovery@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CStartupSetting::GetProperty(
        SystemSettings::DataModel::CStartupSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  struct IInspectable **v3; // rbx
  signed __int32 v7[10]; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+80h] [rbp+18h] BYREF
  char v9; // [rsp+84h] [rbp+1Ch]
  struct IInspectable **v10; // [rsp+88h] [rbp+20h]

  v3 = a3;
  *a3 = 0LL;
  LODWORD(a3) = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Recovery>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Recovery>::GetImpl'::`2'::impl & 2) == 0 )
  {
    a3 = *(struct IInspectable ***)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Recovery>::GetCachedFeatureEnabledState(
                                     &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Recovery>::GetImpl'::`2'::impl,
                                     v7);
    v10 = a3;
  }
  v8 = 1;
  v9 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_18033B0D8,
    0x1DC0D68u,
    ((unsigned int)a3 >> 8) & 1,
    ((unsigned int)a3 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v8,
    1,
    3);
  return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
           (__int64)this,
           a2,
           v3);
}
