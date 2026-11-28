/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCorrectionReader @ 0x180295A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCorrectionReader(
        __int64 a1,
        __int64 a2)
{
  return WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue(
           L"EnableAutoCorrection",
           a2,
           a1,
           a2);
}
