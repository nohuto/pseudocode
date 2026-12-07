/*
 * XREFs of ?HandleNotification@TextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@UEAAXW4TouchKeyboardCustomThemeNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_TextSize::HandleNotification(
        __int64 a1,
        int a2)
{
  if ( !a2 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value");
  }
}
