/*
 * XREFs of ?HandleNotification@TextInput_AumidWarningInfoBar@Personalization@SystemSettings@@UEAAXAEAUCopilotHWKeyNotificationItem@DataModel@3@@Z @ 0x180169BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes@@@details@wil@@QEAA_NXZ @ 0x18016E4A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CopilotHardwareKeyBu_ea_18016E4A4.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_AumidWarningInfoBar::HandleNotification(
        SystemSettings::Personalization::TextInput_AumidWarningInfoBar *this,
        struct SystemSettings::DataModel::CopilotHWKeyNotificationItem *a2)
{
  unsigned int v4; // r8d

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CopilotHardwareKeyBugFixes>::GetImpl'::`2'::impl)
    && *((_BYTE *)this + 32)
    && *(_DWORD *)a2 == 4 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::Personalization::TextInput_AumidWarningInfoBar *)((char *)this - 208),
      (const WCHAR *)&stru_1802FEC68,
      v4);
  }
}
