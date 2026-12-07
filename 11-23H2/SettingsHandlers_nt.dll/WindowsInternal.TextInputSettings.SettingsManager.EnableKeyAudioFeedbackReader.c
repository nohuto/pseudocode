/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::EnableKeyAudioFeedbackReader
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader
 */

bool __fastcall WindowsInternal::TextInputSettings::SettingsManager::EnableKeyAudioFeedbackReader(
        __int64 a1,
        __int64 a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3)
{
  return WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader(a1, a3);
}
