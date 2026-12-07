/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue
 * Callers:
 *     ??R_lambda_66e6e812235a6f796abba107dcc20df7_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@234@@Z
 *     WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue
 *     WindowsInternal::TextInputSettings::SettingsManager::GetBoolFromRegistryValue
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockReader
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
bool __fastcall WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
        __int64 a1,
        _WORD *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v8; // r8
  void **v9; // rdx
  bool v10; // bl
  void *Src[4]; // [rsp+30h] [rbp-58h] BYREF

  std::wstring::wstring(Src, L"Software\\Microsoft\\");
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( a2[v8] );
  std::wstring::append(Src, a2, v8);
  v9 = Src;
  if ( Src[3] > (void *)7 )
  {
    v9 = (void **)Src[0];
  }
  v10 = (*(int (__fastcall **)(__int64, void **, __int64, __int64))(*(_QWORD *)a1 + 32LL))(a1, v9, a3, a4) >= 0;
  std::wstring::_Tidy_deallocate((__int64)Src);
  return v10;
}
