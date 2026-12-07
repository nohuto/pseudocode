/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionReader
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingReader
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z
 *     ?RegGetValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEAKPEAX2@Z
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
char __fastcall WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader(
        LPCWSTR lpValue,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *this)
{
  const wchar_t *v4; // r9
  const WCHAR *v5; // rdx
  LSTATUS ValueW; // eax
  int v7; // edx
  unsigned int v9; // [rsp+20h] [rbp-58h]
  int v10; // [rsp+40h] [rbp-38h] BYREF
  DWORD v11; // [rsp+44h] [rbp-34h] BYREF
  void *Src[4]; // [rsp+48h] [rbp-30h] BYREF

  std::wstring::wstring((__int64)Src, L"Software\\Microsoft\\");
  std::wstring::append(Src, L"TabletTip\\1.7", 0xDuLL);
  v10 = 0;
  v11 = 4;
  v5 = (const WCHAR *)Src;
  if ( Src[3] >= (void *)8 )
  {
    v5 = (const WCHAR *)Src[0];
  }
  ValueW = RegHelpers::RegGetValueW(HKEY_CURRENT_USER, v5, lpValue, v4, v9, &v10, &v11);
  v7 = v10;
  if ( ValueW )
  {
    v7 = 1;
  }
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(this, v7);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return 1;
}
