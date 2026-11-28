/*
 * XREFs of ?get_IsApplicable@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DCD90
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsApplicable@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800291C0 (-get_IsApplicable@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings@@@details@wil@@QEAA_NXZ @ 0x1800DC934 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings@@.c)
 *     ?get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DCF70 (-get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 */

int __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::get_IsApplicable(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        unsigned __int8 *a2)
{
  int v4; // ecx

  *a2 = 1;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::GetImpl'::`2'::impl) )
    return SystemSettings::DataModel::CSettingBase::get_IsApplicable(this, a2);
  v4 = *(_DWORD *)(*((_QWORD *)this + 11) + 24LL);
  if ( v4 == 1 )
    return SystemSettings::DataModel::CTimeZoneInfoSetting::get_IsEnabled(this, a2);
  if ( v4 )
    return 0;
  else
    return SystemSettings::DataModel::CSettingBase::get_IsApplicable(this, a2);
}
