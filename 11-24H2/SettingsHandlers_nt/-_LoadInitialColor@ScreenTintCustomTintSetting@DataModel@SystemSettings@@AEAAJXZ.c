/*
 * XREFs of ?_LoadInitialColor@ScreenTintCustomTintSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DB9A4
 * Callers:
 *     ?GetProperty@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800DAD90 (-GetProperty@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18005B9B4 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005CBEC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 */

__int64 __fastcall SystemSettings::DataModel::ScreenTintCustomTintSetting::_LoadInitialColor(
        SystemSettings::DataModel::ScreenTintCustomTintSetting *this)
{
  HKEY *phkResult; // rax
  LSTATUS v3; // eax
  bool v4; // sf
  int Data; // [rsp+40h] [rbp+8h] BYREF
  DWORD cbData; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  Data = 10604530;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v3 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenTint", 0, 0x20019u, phkResult);
  v4 = v3 < 0;
  if ( v3 > 0 )
    v4 = 1;
  if ( !v4 )
  {
    cbData = 4;
    RegQueryValueExW(hKey, L"CustomTintColor", 0LL, 0LL, (LPBYTE)&Data, &cbData);
  }
  *((_DWORD *)this + 66) = Data;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return 0LL;
}
