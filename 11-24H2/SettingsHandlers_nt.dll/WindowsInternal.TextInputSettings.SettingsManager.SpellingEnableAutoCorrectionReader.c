/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionReader
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionReader(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  return WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader(L"EnableAutocorrection", a2);
}
