/*
 * XREFs of ?DoGetValueAsyncWork@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DateAndTimeSettingsUACPrompt_36703523@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

void __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _RTL_CRITICAL_SECTION *v5; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DateAndTimeSettingsUACPrompt_36703523>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DateAndTimeSettingsUACPrompt_36703523>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  CTimeZoneLogicSingleton::Initialize(v5);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
}
