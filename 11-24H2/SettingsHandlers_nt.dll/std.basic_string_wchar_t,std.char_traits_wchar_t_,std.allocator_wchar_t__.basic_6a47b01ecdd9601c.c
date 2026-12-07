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
 *     ??$_Construct@$00PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z
 */

_QWORD *__fastcall std::wstring::wstring(_QWORD *a1, _WORD *a2)
{
  unsigned __int64 v3; // r8

  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( a2[v3] );
  std::wstring::_Construct<1,wchar_t const *>(a1, a2, v3);
  return a1;
}
