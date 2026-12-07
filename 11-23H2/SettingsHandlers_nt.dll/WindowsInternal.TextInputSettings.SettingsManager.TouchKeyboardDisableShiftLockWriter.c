/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ
 *     ?RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter(
        __int64 a1,
        __int64 a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3)
{
  char result; // al
  HKEY *v5; // r8
  HKEY v6; // rdx
  const wchar_t *v7; // r9
  unsigned __int32 v8; // eax
  __int64 v9; // r8
  unsigned int v10; // [rsp+20h] [rbp-28h]
  _BYTE v11[8]; // [rsp+30h] [rbp-18h] BYREF
  wchar_t v12[4]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v14; // [rsp+68h] [rbp+20h] BYREF

  v14 = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(a3) == 0;
  result = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
             a1,
             L"Input\\Settings",
             (__int64)L"TouchKeyboard_EnableShiftLock",
             (__int64)v11);
  if ( result )
  {
    *(_QWORD *)v12 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      (HKEY *)v12,
      0LL);
    if ( (int)WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
                L"Software\\Microsoft\\TabletTip\\1.7",
                v12,
                v5) >= 0 )
    {
      v8 = RegHelpers::RegSetKeyValueW(*(HKEY *)v12, v6, L"EnableShiftLock", v7, &v14);
      if ( v8 )
      {
        wil::details::in1diag3::_FailFast_Win32(retaddr, 561LL, v9, (const char *)v8, v10);
      }
    }
    return wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)v12);
  }
  return result;
}
