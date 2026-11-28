/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader @ 0x180295C10
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18029469C (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x1802955F0 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 */

bool __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  bool result; // al
  bool DWORDFromRegistryValue; // al
  unsigned int v6; // edx
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF
  unsigned int v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0;
  result = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
             a1,
             L"Input\\Settings",
             (__int64)L"TouchKeyboard_EnableShiftLock",
             (__int64)&v8);
  if ( result )
  {
    v7 = 0;
    DWORDFromRegistryValue = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                               a1,
                               L"TabletTip\\1.7",
                               (__int64)L"EnableShiftLock",
                               (__int64)&v7);
    v6 = v7;
    if ( !DWORDFromRegistryValue )
      v6 = v8;
    WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a2, v6);
    return 1;
  }
  return result;
}
