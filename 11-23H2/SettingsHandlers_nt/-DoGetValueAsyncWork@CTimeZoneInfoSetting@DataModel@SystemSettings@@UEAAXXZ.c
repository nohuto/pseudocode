/*
 * XREFs of ?DoGetValueAsyncWork@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D92F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800DA5A4 (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DateAndTimeSettingsUACPrompt_36703523@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800DAC10 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DateAndTimeSettingsUACPrompt_36.c)
 */

void __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        __int64 a2)
{
  CTimeZoneLogicSingleton *v3; // rcx
  unsigned int v4; // r8d
  unsigned int v5; // r8d

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DateAndTimeSettingsUACPrompt_36703523>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_Servicing_DateAndTimeSettingsUACPrompt_36703523>::GetImpl'::`2'::impl,
    a2);
  CTimeZoneLogicSingleton::Initialize(v3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues", v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v5);
}
