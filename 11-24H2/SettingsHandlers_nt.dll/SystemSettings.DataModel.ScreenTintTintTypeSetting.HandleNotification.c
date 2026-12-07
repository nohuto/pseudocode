/*
 * XREFs of ?HandleNotification@ScreenTintTintTypeSetting@DataModel@SystemSettings@@UEAAXW4ScreenTintSettingStateNotifyType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@details@wil@@QEAA_NXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::ScreenTintTintTypeSetting::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v4; // rcx
  const unsigned __int16 *v5; // rdx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint_Fixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ScreenTint_Fixes>::GetImpl'::`2'::impl) )
  {
    if ( a2 == 1 )
    {
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 248);
LABEL_8:
      v5 = L"Value";
      goto LABEL_9;
    }
    if ( a2 == 3 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
        L"PossibleValues");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
        (const unsigned __int16 *)&stru_180358E08);
      v5 = (const unsigned __int16 *)&stru_180358EF0;
      v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 248);
LABEL_9:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, v5);
    }
  }
  else if ( a2 == 1 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
      L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
      (const unsigned __int16 *)&stru_180358E08);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
      (const unsigned __int16 *)&stru_180358EF0);
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 248);
    goto LABEL_8;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
    (const unsigned __int16 *)&stru_180347370);
}
