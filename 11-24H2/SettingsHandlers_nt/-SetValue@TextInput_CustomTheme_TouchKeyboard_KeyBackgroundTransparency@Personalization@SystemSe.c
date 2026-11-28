/*
 * XREFs of ?SetValue@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency@Personalization@SystemSettings@@UEAAJK@Z @ 0x1801D54D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z @ 0x1801ED520 (-Notify@-$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings.c)
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency::SetValue(
        SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency *this,
        int a2)
{
  __int64 v3; // rcx
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 8;
  *((_DWORD *)qword_1803FBE18 + 12) = a2;
  *((_BYTE *)qword_1803FBE18 + 155) = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    this,
    &v7);
  v7 = 17;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    v3,
    &v7);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180376A40, v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180376A20, v5);
  return 0LL;
}
