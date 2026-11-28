/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction @ 0x180248240
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x180247AE8 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ @ 0x180247C48 (-GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry @ 0x180248890 (WindowsInternal--TextInputSettings--SettingsManager--SetDWORDToRegistry.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  unsigned int DwordValue; // eax
  unsigned int v4; // ebx
  char result; // al
  int v6; // [rsp+40h] [rbp+18h] BYREF

  DwordValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(a2);
  v6 = 0;
  v4 = 2 - (DwordValue < 2);
  result = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
             a1,
             L"FingerKB\\CandidateWindow\\lang_0411",
             (__int64)L"LinesPortrait",
             (__int64)&v6);
  if ( result )
  {
    if ( v6 != v4 )
      return WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry(
               a1,
               L"FingerKB\\CandidateWindow\\lang_0411",
               L"LinesPortrait",
               v4);
  }
  return result;
}
