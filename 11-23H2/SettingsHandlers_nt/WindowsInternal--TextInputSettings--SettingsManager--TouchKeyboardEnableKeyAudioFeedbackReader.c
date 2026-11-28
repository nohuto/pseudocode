/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader @ 0x180248F60
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::EnableKeyAudioFeedbackReader @ 0x1802476B0 (WindowsInternal--TextInputSettings--SettingsManager--EnableKeyAudioFeedbackReader.c)
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x180247AE8 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x180248A88 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 */

bool __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  bool result; // al
  bool DWORDFromRegistryValue; // al
  unsigned int v6; // edx
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF
  unsigned int v8; // [rsp+48h] [rbp+20h] BYREF

  result = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
             a1,
             L"Input\\Settings",
             (__int64)L"TouchKeyboard_EnableKeyAudioFeedback",
             (__int64)&v8);
  if ( result )
  {
    DWORDFromRegistryValue = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                               a1,
                               L"TabletTip\\1.7",
                               (__int64)L"EnableKeyAudioFeedback",
                               (__int64)&v7);
    v6 = v7;
    if ( !DWORDFromRegistryValue )
      v6 = v8;
    WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a2, v6);
    return 1;
  }
  return result;
}
