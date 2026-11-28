/*
 * XREFs of ?HandleNotification@ScreenTintTintTypeSetting@DataModel@SystemSettings@@UEAAXW4ScreenTintSettingStateNotifyType@23@@Z @ 0x1800DB050
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@details@wil@@QEAA_NXZ @ 0x1800DBABC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint_Fixes@@@details@wil@@Q.c)
 */

void __fastcall SystemSettings::DataModel::ScreenTintTintTypeSetting::HandleNotification(__int64 a1, int a2)
{
  unsigned int v4; // r8d
  SystemSettings::DataModel::CSettingBase *v5; // rcx
  unsigned int v6; // r8d
  const WCHAR *v7; // rdx
  unsigned int v8; // r8d
  unsigned int v9; // r8d

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint_Fixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ScreenTint_Fixes>::GetImpl'::`2'::impl) )
  {
    if ( a2 == 1 )
    {
      v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 248);
LABEL_8:
      v7 = L"Value";
      goto LABEL_9;
    }
    if ( a2 == 3 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
        L"PossibleValues",
        v4);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
        (const WCHAR *)&stru_180358E08,
        v6);
      v7 = (const WCHAR *)&stru_180358EF0;
      v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 248);
LABEL_9:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, v7, v4);
    }
  }
  else if ( a2 == 1 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
      L"PossibleValues",
      v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
      (const WCHAR *)&stru_180358E08,
      v8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
      (const WCHAR *)&stru_180358EF0,
      v9);
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 248);
    goto LABEL_8;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
    (const WCHAR *)&stru_180347370,
    v4);
}
