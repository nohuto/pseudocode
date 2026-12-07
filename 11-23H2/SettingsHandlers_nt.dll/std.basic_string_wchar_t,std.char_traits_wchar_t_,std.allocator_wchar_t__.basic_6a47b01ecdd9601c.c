/*
 * XREFs of ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z
 * Callers:
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue
 *     WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue
 *     WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry
 *     WindowsInternal::TextInputSettings::SettingsManager::SetStringToRegistry
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z
 */

__int64 __fastcall std::wstring::wstring(__int64 a1, _WORD *a2)
{
  unsigned __int64 v3; // r8

  *(_QWORD *)a1 = 0LL;
  v3 = -1LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  do
  {
    ++v3;
  }
  while ( a2[v3] );
  std::wstring::assign((char *)a1, a2, v3);
  return a1;
}
