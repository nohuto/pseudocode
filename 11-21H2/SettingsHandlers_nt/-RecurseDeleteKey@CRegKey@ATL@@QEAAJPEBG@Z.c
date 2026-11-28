/*
 * XREFs of ?RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x180019E70
 * Callers:
 *     ?RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x180019E70 (-RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x18001A3A4 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x180016828 (-DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     ?RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x180019E70 (-RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall ATL::CRegKey::RecurseDeleteKey(HKEY *this, const WCHAR *a2)
{
  HKEY v3; // rcx
  LSTATUS v5; // eax
  HKEY v6; // rcx
  unsigned __int32 v7; // ebx
  bool v8; // zf
  unsigned __int32 v9; // eax
  DWORD v10; // eax
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey[3]; // [rsp+48h] [rbp-B8h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A0h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Name[256]; // [rsp+70h] [rbp-90h] BYREF

  memset(hKey, 0, sizeof(hKey));
  v3 = *this;
  phkResult = 0LL;
  v5 = RegOpenKeyExW(v3, a2, 0, 0x2001Fu, &phkResult);
  v6 = 0LL;
  v7 = v5;
  if ( !v5 )
  {
    v6 = phkResult;
    v8 = 1;
    hKey[0] = phkResult;
    while ( v8 )
    {
      cchName = 256;
      if ( RegEnumKeyExW(v6, 0, Name, &cchName, 0LL, 0LL, 0LL, &ftLastWriteTime) )
      {
        if ( hKey[0] )
        {
          RegCloseKey(hKey[0]);
          hKey[0] = 0LL;
        }
        v10 = ATL::CRegKey::DeleteSubKey((ATL::CRegKey *)this, (const unsigned __int16 *)a2);
        v6 = hKey[0];
        v7 = v10;
        break;
      }
      v9 = ATL::CRegKey::RecurseDeleteKey((ATL::CRegKey *)hKey, (const unsigned __int16 *)Name);
      v6 = hKey[0];
      v7 = v9;
      v8 = v9 == 0;
    }
  }
  if ( v6 )
    RegCloseKey(v6);
  return v7;
}
