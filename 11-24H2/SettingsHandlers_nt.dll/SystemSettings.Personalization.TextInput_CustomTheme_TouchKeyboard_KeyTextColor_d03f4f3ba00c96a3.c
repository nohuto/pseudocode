/*
 * XREFs of ?HandleNotification@TextInput_CustomTheme_TouchKeyboard_KeyTextColor@Personalization@SystemSettings@@UEAAXW4TouchKeyboardCustomThemeNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyTextColor::HandleNotification(
        __int64 a1,
        int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( !a2 || a2 == 19 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const unsigned __int16 *)&stru_180355C80);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180355EE0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_180355EA8);
  }
}
