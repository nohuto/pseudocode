/*
 * XREFs of ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x1800FE40C
 * Callers:
 *     ?TryOpenDirectHandlerRegistryKey@details@DirectLaunch@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800FFB08 (-TryOpenDirectHandlerRegistryKey@details@DirectLaunch@@YA-AV-$unique_any_t@V-$unique_storage@U-$.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z @ 0x1800FE33C (-CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CreateShellSessionSubKey(const unsigned __int16 *a1, __int64 a2, bool *a3, HKEY *a4)
{
  int v5; // ebx
  LSTATUS v6; // eax
  HKEY phkResult; // [rsp+50h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-20h] BYREF
  DWORD dwDisposition; // [rsp+60h] [rbp-18h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v5 = CreateShellSessionKey((__int64)a1, &hKey);
  if ( v5 >= 0 )
  {
    v6 = RegCreateKeyExW(hKey, L"DirectLaunchHandlers", 0, 0LL, 1u, 0x20019u, 0LL, &phkResult, &dwDisposition);
    v5 = v6;
    if ( v6 > 0 )
      v5 = (unsigned __int16)v6 | 0x80070000;
    if ( v5 >= 0 )
    {
      if ( a4 )
        *a4 = phkResult;
      else
        RegCloseKey(phkResult);
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v5;
}
