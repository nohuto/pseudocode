/*
 * XREFs of ?HandleNotification@CBrailleEnableSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18007FDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@QEAA_NXZ @ 0x18008FE68 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleEnableSetting::HandleNotification(
        SystemSettings::Accessibility::CBrailleEnableSetting *this,
        struct SystemSettings::Accessibility::BrailleSettingNotificationItem *a2,
        unsigned int a3)
{
  const WCHAR *v3; // rdx
  SystemSettings::DataModel::CSettingBase *v4; // rbx
  unsigned int v5; // r8d

  if ( !*(_DWORD *)a2 )
  {
    v3 = L"Value";
LABEL_6:
    v4 = (SystemSettings::Accessibility::CBrailleEnableSetting *)((char *)this + 32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Accessibility::CBrailleEnableSetting *)((char *)this + 32),
      v3,
      a3);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BAV>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BAV>::GetImpl'::`2'::impl) )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_180351150, v5);
    return;
  }
  if ( *(_DWORD *)a2 == 4 || *(_DWORD *)a2 == 15 )
  {
    v3 = (const WCHAR *)&stru_180351100;
    goto LABEL_6;
  }
}
