/*
 * XREFs of ?get_IsApplicable@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DCC80
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsApplicable@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800291C0 (-get_IsApplicable@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings@@@details@wil@@QEAA_NXZ @ 0x1800DC934 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings@@.c)
 *     ?get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DCE00 (-get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 */

int __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::get_IsApplicable(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this,
        unsigned __int8 *a2)
{
  *a2 = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::GetImpl'::`2'::impl) )
    return SystemSettings::DataModel::CAutomaticDSTAdjustSetting::get_IsEnabled(this, a2);
  else
    return SystemSettings::DataModel::CSettingBase::get_IsApplicable(this, a2);
}
