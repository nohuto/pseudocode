/*
 * XREFs of EnumerateAllFolderTypes__lambda_99762a19911f4a2d4d9da098fea5e613___ @ 0x180291F84
 * Callers:
 *     ?_InitFolderTypeMapping@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x1802962F0 (-_InitFolderTypeMapping@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z.c)
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180033A20 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     SHCLSIDFromString @ 0x180055840 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

LSTATUS EnumerateAllFolderTypes__lambda_99762a19911f4a2d4d9da098fea5e613_()
{
  LSTATUS result; // eax
  DWORD v1; // ebx
  DWORD i; // edx
  struct _GUID v3; // [rsp+40h] [rbp-49h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-39h] BYREF
  void *v5; // [rsp+58h] [rbp-31h] BYREF
  DWORD cchName[4]; // [rsp+60h] [rbp-29h] BYREF
  CLSID pclsid; // [rsp+70h] [rbp-19h] BYREF
  WCHAR psz[40]; // [rsp+80h] [rbp-9h] BYREF

  result = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
             0,
             8u,
             &hKey);
  if ( !result )
  {
    v1 = 0;
    for ( i = 0; ; i = v1 )
    {
      cchName[0] = 39;
      if ( RegEnumKeyExW(hKey, i, psz, cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      if ( SHCLSIDFromString(psz, &pclsid) >= 0 )
      {
        v3 = pclsid;
        if ( (int)_GetOrCreateFolderTypeDescription(&v3, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v5) >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
      }
      ++v1;
    }
    return RegCloseKey(hKey);
  }
  return result;
}
