/*
 * XREFs of ?_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ @ 0x1800DF9E8
 * Callers:
 *     ?Start@CPublishedItemsService@@UEAAJIPEAPEAXPEAI@Z @ 0x1800DF9B0 (-Start@CPublishedItemsService@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     SHGetUserSid @ 0x1800B2464 (SHGetUserSid.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

char __fastcall CPublishedItemsService::_HasPublishedItems(CPublishedItemsService *this)
{
  char v1; // di
  void *v2; // rcx
  DWORD i; // ebx
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp-98h] BYREF
  DWORD cValues; // [rsp+70h] [rbp-90h] BYREF
  DWORD cchValueName[3]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR ValueName[512]; // [rsp+80h] [rbp-80h] BYREF

  v1 = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Function Discovery\\RegistryStore\\Publication\\Explorer",
          0,
          1u,
          &hKey) )
  {
    if ( (int)SHGetUserSid(v2, (LPWSTR *)&hMem) >= 0 )
    {
      if ( !RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL) )
      {
        for ( i = cValues; ; --i )
        {
          v1 = 0;
          if ( !i )
            break;
          cchValueName[0] = 512;
          if ( !RegEnumValueW(hKey, i - 1, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL)
            && wcsstr(ValueName, (const wchar_t *)hMem) )
          {
            v1 = 1;
            break;
          }
        }
      }
      LocalFree(hMem);
    }
    RegCloseKey(hKey);
  }
  return v1;
}
