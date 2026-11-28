/*
 * XREFs of ?_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x18001515C
 * Callers:
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x180014E88 (-_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x180015360 (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 * Callees:
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x180015AD0 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall _CheckKeyForShellNew(LPCWSTR lpSubKey, LPCWSTR a2, HKEY *a3, struct NEWOBJECTINFO *a4)
{
  int v8; // r14d
  unsigned int v9; // ebx
  HKEY v10; // rcx
  const unsigned __int16 *v12; // r8
  HKEY phkResult; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  HKEY v15; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-18h] BYREF

  v8 = 0;
  v9 = 0;
  if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 0x20019u, &hKey) )
  {
    if ( !a2 || RegOpenKeyExW(hKey, a2, 0, 0x20019u, &v15) )
    {
      v10 = hKey;
    }
    else
    {
      RegCloseKey(hKey);
      v10 = v15;
      v8 = 1;
      hKey = v15;
    }
    if ( !RegOpenKeyExW(v10, L"ShellNew", 0, 0x20019u, &phkResult) )
    {
      if ( SHRegValueExists(phkResult, L"FileName", &v16) && v16 - 1 <= 1
        || SHRegValueExists(phkResult, L"Command", &v16) && v16 - 1 <= 1
        || SHRegValueExists(phkResult, L"Data", 0LL)
        || SHRegValueExists(phkResult, L"NullFile", 0LL)
        || SHRegValueExists(phkResult, L"Directory", 0LL) )
      {
        v9 = 1;
        *a3 = phkResult;
      }
      else
      {
        RegCloseKey(phkResult);
      }
    }
    RegCloseKey(hKey);
    if ( v9 && a4 )
    {
      v12 = L"%s\\%s\\ShellNew";
      if ( !v8 )
        v12 = L"%s\\ShellNew";
      StringCchPrintfW((unsigned __int16 *)a4 + 334, 0x104uLL, v12, lpSubKey, a2);
    }
  }
  return v9;
}
