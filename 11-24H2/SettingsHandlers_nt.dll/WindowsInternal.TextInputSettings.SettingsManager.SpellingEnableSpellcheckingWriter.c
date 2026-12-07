/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingWriter
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableWriter
 */

LSTATUS __fastcall WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingWriter(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  return WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableWriter(
           (wchar_t *)L"EnableSpellchecking",
           a2);
}
