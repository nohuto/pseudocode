/*
 * XREFs of ?get_IsApplicable@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DE580
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsApplicable@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800291C0 (-get_IsApplicable@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings@@@details@wil@@QEAA_NXZ @ 0x1800DC934 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings@@.c)
 *     ?get_IsEnabled@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DE5D0 (-get_IsEnabled@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::get_IsApplicable(
        SystemSettings::DataModel::CSetDateTimeFlyout *this,
        unsigned __int8 *a2)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::GetImpl'::`2'::impl) )
    return SystemSettings::DataModel::CSetDateTimeFlyout::get_IsEnabled(this, a2);
  else
    return SystemSettings::DataModel::CSettingBase::get_IsApplicable(this, a2);
}
