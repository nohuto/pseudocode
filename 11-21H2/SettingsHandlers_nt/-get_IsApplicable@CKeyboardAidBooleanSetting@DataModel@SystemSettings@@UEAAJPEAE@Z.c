/*
 * XREFs of ?get_IsApplicable@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180071E80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180053D78 (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Keyboard@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800709B0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_1800709B0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardAidBooleanSetting::get_IsApplicable(
        SystemSettings::DataModel::CKeyboardAidBooleanSetting *this,
        unsigned __int8 *a2)
{
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  __int64 result; // rax
  int v7; // [rsp+60h] [rbp+8h] BYREF
  char v8; // [rsp+64h] [rbp+Ch]
  __int64 v9; // [rsp+68h] [rbp+10h]
  signed __int32 v10; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0;
  if ( !*((_BYTE *)this + 304) )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      (char *)(*(_QWORD *)(*((_QWORD *)this + 11) + 64LL) + 32LL),
      (__int64)this + 272);
    *((_BYTE *)this + 304) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v4);
  }
  v5 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Keyboard>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Keyboard>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v9 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Keyboard>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Keyboard>::GetImpl'::`2'::impl,
                      &v10);
    v5 = v9;
  }
  v7 = 0;
  v8 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348720,
    0x1D4AE88u,
    (v5 >> 8) & 1,
    (v5 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v7,
    1,
    3);
  result = 0LL;
  *a2 = 1;
  return result;
}
