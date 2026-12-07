/*
 * XREFs of ?get_IsApplicable@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings@@@details@wil@@QEAA_NXZ
 *     ?get_IsApplicable@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 */

__int64 __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::get_IsApplicable(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this,
        bool *a2)
{
  *a2 = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::GetImpl'::`2'::impl) )
  {
    return SystemSettings::DataModel::CAutomaticDSTAdjustSetting::get_IsEnabled(this, a2);
  }
  else
  {
    return SystemSettings::DataModel::CSettingBase::get_IsApplicable(this, (unsigned __int8 *)a2);
  }
}
