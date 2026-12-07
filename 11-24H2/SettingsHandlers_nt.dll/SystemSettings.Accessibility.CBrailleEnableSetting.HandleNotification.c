/*
 * XREFs of ?HandleNotification@CBrailleEnableSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@QEAA_NXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Accessibility::CBrailleEnableSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleEnableSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2)
{
  const unsigned __int16 *v2; // rdx
  SystemSettings::DataModel::CSettingBase *v3; // rbx

  if ( !*(_DWORD *)a2 )
  {
    v2 = L"Value";
LABEL_6:
    v3 = (SystemSettings::Accessibility::CBrailleEnableSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleEnableSetting *)((char *)this + 32),
      v2);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BAV>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BAV>::GetImpl'::`2'::impl) )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_180351150);
    }
    return;
  }
  if ( *(_DWORD *)a2 == 4 || *(_DWORD *)a2 == 15 )
  {
    v2 = (const unsigned __int16 *)&stru_180351100;
    goto LABEL_6;
  }
}
