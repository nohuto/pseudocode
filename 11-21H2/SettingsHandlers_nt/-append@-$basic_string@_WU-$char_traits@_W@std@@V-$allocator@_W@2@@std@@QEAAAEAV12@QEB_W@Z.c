/*
 * XREFs of ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180219E38
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18021B154 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021B5EC (-GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV-$basic_string@_WU-$char.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue @ 0x18021B6F8 (WindowsInternal--TextInputSettings--SettingsManager--GetStringFromRegistryValue.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry @ 0x18021C458 (WindowsInternal--TextInputSettings--SettingsManager--SetDWORDToRegistry.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetStringToRegistry @ 0x18021C520 (WindowsInternal--TextInputSettings--SettingsManager--SetStringToRegistry.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableReader @ 0x18021C624 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableReader.c)
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1802347D4 (-GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV-$vector@V-$basic_s.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@Z @ 0x180217DB0 (--$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@-$basic_string@_WU-$c.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

const void **__fastcall std::wstring::append(const void **Src, _WORD *a2, __int64 a3)
{
  const void **v4; // rbx
  unsigned __int64 v5; // rdx
  const void *v6; // rcx
  bool v7; // cf
  __int64 v8; // rsi
  _WORD *v9; // rdi

  v4 = Src;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v6 = Src[2];
  if ( v5 > (_BYTE *)v4[3] - (_BYTE *)v6 )
    return std::wstring::_Reallocate_grow_by<_lambda_1dfe18491bcca09701d8ccb01d0b0af4_,wchar_t const *,unsigned __int64>(
             v4,
             v5,
             a3,
             a2,
             v5);
  v7 = (unsigned __int64)v4[3] < 8;
  v8 = (__int64)v6 + v5;
  v4[2] = (char *)v6 + v5;
  v9 = v4;
  if ( !v7 )
    v9 = *v4;
  memmove_0(&v9[(_QWORD)v6], a2, 2 * v5);
  v9[v8] = 0;
  return v4;
}
