/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_ef4b09531d6e186c50704d86f96aec97_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@345@@std@@EEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@456@@Z
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry(
        __int64 a1,
        _WORD *a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned __int64 v8; // r8
  void **v9; // rdx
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
  (*(void (__fastcall **)(__int64, void **, __int64, _QWORD))(*(_QWORD *)a1 + 56LL))(a1, v9, a3, a4);
  return std::wstring::_Tidy_deallocate((__int64)Src);
}
