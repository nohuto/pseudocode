/*
 * XREFs of ?get_IsApplicable@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings@@@details@wil@@QEAA_NXZ
 *     ?get_IsApplicable@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z
 */

__int64 __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::get_IsApplicable(
        SystemSettings::DataModel::CSetDateTimeFlyout *this,
        bool *a2)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::GetImpl'::`2'::impl) )
  {
    return SystemSettings::DataModel::CSetDateTimeFlyout::get_IsEnabled(this, a2);
  }
  else
  {
    return SystemSettings::DataModel::CSettingBase::get_IsApplicable(this, (unsigned __int8 *)a2);
  }
}
