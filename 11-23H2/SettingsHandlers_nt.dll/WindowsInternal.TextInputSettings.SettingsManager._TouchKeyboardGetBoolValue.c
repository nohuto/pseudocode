/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapReader
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCorrectionReader
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertPeriodReader
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertSpaceReader
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnablePredictionReader
 * Callees:
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue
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
  {
    LOBYTE(v6) = v8 != 0;
  }
  else
  {
    v6 = 1;
  }
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a4, v6);
  return 1;
}
