/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockReader @ 0x180248D00
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x180247AE8 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x180248A88 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockReader(
        __int64 a1,
        __int64 a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3)
{
  int v5; // ebx
  bool DWORDFromRegistryValue; // al
  int v8; // ecx
  _DWORD v9[6]; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a1,
         L"Input\\Settings",
         (__int64)L"TouchKeyboard_EnableShiftLock",
         (__int64)&v10) )
  {
    DWORDFromRegistryValue = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                               a1,
                               L"TabletTip\\1.7",
                               (__int64)L"EnableShiftLock",
                               (__int64)v9);
    v8 = v10;
    if ( DWORDFromRegistryValue )
      v8 = v9[0];
    LOBYTE(v5) = v8 == 0;
    WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a3, v5);
    return 1;
  }
  else
  {
    WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a3, 0);
    return 0;
  }
}
