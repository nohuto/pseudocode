/*
 * XREFs of ??R_lambda_66e6e812235a6f796abba107dcc20df7_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@234@@Z
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_66e6e812235a6f796abba107dcc20df7_@@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@345@@std@@EEAA_N$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@456@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXPEB_W@Z
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue
 *     WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue
 */

// Hidden C++ exception states: #wind=1
char __fastcall _lambda_66e6e812235a6f796abba107dcc20df7_::operator()(
        __int64 a1,
        __int64 a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3)
{
  wchar_t *v7; // [rsp+40h] [rbp+18h] BYREF

  if ( ((*(_DWORD *)a3 - 1) & 0xFFFFFFFD) == 0
    && WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a2,
         *(_WORD **)a1,
         *(_QWORD *)(a1 + 8),
         (__int64)&v7) )
  {
    WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a3, (int)v7);
    return 1;
  }
  if ( (unsigned int)(*(_DWORD *)a3 - 2) <= 1 )
  {
    v7 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v7,
      0LL);
    if ( WindowsInternal::TextInputSettings::SettingsManager::GetStringFromRegistryValue(
           a2,
           *(_WORD **)a1,
           *(_QWORD *)(a1 + 8),
           (__int64)&v7) )
    {
      WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a3, v7);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v7);
      return 1;
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v7);
  }
  return 0;
}
