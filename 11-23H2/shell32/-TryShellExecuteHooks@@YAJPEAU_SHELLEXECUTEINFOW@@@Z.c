/*
 * XREFs of ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1802760E4
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007E520 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180055870 (SHCLSIDFromString.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800B3834 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z @ 0x180273EF4 (-InvokeShellExecuteHook@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAU_SHELLEXECUTEINFOW@@PEAJ@Z.c)
 */

__int64 __fastcall TryShellExecuteHooks(struct _SHELLEXECUTEINFOW *a1)
{
  unsigned int v2; // ebx
  DWORD v3; // edi
  HRESULT v4; // esi
  DWORD i; // edx
  __int64 v6; // rdx
  unsigned int v8; // [rsp+40h] [rbp-49h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-41h] BYREF
  DWORD cchValueName; // [rsp+50h] [rbp-39h] BYREF
  CLSID pclsid; // [rsp+58h] [rbp-31h] BYREF
  WCHAR psz[40]; // [rsp+70h] [rbp-19h] BYREF

  v2 = 1;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellExecuteHooks",
          0,
          0x20019u,
          &hKey) )
  {
    v3 = 0;
    v4 = SHCoInitialize();
    for ( i = 0; ; i = v3 )
    {
      cchValueName = 39;
      if ( RegEnumValueW(hKey, i, psz, &cchValueName, 0LL, 0LL, 0LL, 0LL) )
        break;
      if ( SHCLSIDFromString(psz, &pclsid) >= 0
        && !(unsigned int)InvokeShellExecuteHook(&pclsid, v6, a1, &v8)
        && v8 != 1 )
      {
        v2 = v8;
        break;
      }
      ++v3;
    }
    if ( !v4 )
      CoUninitialize();
    RegCloseKey(hKey);
  }
  return v2;
}
