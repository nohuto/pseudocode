/*
 * XREFs of ?HandleNotification@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800DA400
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800DC348 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings@@@details@wil@@QEAA_NXZ @ 0x1800DC934 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings@@.c)
 */

void __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::HandleNotification(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx
  unsigned int v2; // r8d
  unsigned int v3; // r8d
  unsigned int v4; // r8d

  v1 = (SystemSettings::DataModel::CAutomaticDSTAdjustSetting *)((char *)this - 216);
  SystemSettings::DataModel::CAutomaticDSTAdjustSetting::_InitializeValue((SystemSettings::DataModel::CAutomaticDSTAdjustSetting *)((char *)this - 216));
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value", v2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)&stru_1802D18C8, v3);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::GetImpl'::`2'::impl) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)&stru_1802DA8F8, v4);
}
