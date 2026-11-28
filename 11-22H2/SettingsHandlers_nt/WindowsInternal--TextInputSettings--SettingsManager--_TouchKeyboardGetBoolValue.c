/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue @ 0x1802499F0
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapReader @ 0x180248E50 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableAutoCapReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCorrectionReader @ 0x180248F00 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableAutoCorrectionReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertPeriodReader @ 0x180248F20 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableInsertPeriodReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertSpaceReader @ 0x180248F40 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableInsertSpaceReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnablePredictionReader @ 0x180249090 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnablePredictionReader.c)
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x180247AE8 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x180248A88 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue(
        __int64 a1,
        int a2,
        __int64 a3,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a4)
{
  bool DWORDFromRegistryValue; // al
  int v6; // edx
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  DWORDFromRegistryValue = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                             a3,
                             L"TabletTip\\1.7",
                             a1,
                             (__int64)&v8);
  v6 = 0;
  if ( DWORDFromRegistryValue )
    LOBYTE(v6) = v8 != 0;
  else
    v6 = 1;
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a4, v6);
  return 1;
}
