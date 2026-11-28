/*
 * XREFs of ?HasSecureBootDisabledToastBeenSentInSession@SecureBootToastHelper@@CA_NXZ @ 0x1800D7078
 * Callers:
 *     ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ @ 0x1800D7044 (-CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B0C28 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     SHCreateSessionKey @ 0x1800D7140 (SHCreateSessionKey.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
bool SecureBootToastHelper::HasSecureBootDisabledToastBeenSentInSession(void)
{
  bool v0; // bl
  DWORD dwDisposition; // [rsp+50h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-20h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-18h] BYREF

  v0 = 1;
  hKey = 0LL;
  if ( (int)SHCreateSessionKey(131078LL, &hKey) >= 0 )
  {
    phkResult = 0LL;
    if ( !RegCreateKeyExW(hKey, L"SecureBootDisabledToastSent", 0, 0LL, 1u, 0x2001Fu, 0LL, &phkResult, &dwDisposition) )
      v0 = dwDisposition != 1;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return v0;
}
