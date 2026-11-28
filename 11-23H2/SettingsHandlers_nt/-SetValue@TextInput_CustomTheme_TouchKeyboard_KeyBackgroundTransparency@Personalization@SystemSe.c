/*
 * XREFs of ?SetValue@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency@Personalization@SystemSettings@@UEAAJK@Z @ 0x1801796E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?TextInputCustomThemeItemChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180193BF4 (-TextInputCustomThemeItemChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSetting.c)
 *     ?TouchKeyboardKeyBackgroundTransparencyChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180193D50 (-TouchKeyboardKeyBackgroundTransparencyChanged@TouchKeyboardCustomThemeSingleton@Personalization.c)
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency::SetValue(
        SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency *this,
        int a2)
{
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v3; // rcx
  unsigned int v4; // r8d
  unsigned int v5; // r8d

  *((_DWORD *)qword_180389808 + 12) = a2;
  *((_BYTE *)qword_180389808 + 155) = 1;
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TextInputCustomThemeItemChanged(this);
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TouchKeyboardKeyBackgroundTransparencyChanged(v3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802FE848, v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802FE7D8, v5);
  return 0LL;
}
