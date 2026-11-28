/*
 * XREFs of _lambda_03384131ed3804f2b3b15245a8483f81_::operator() @ 0x1800EACCC
 * Callers:
 *     GetDeveloperDriveEnablementState @ 0x1800EAD90 (GetDeveloperDriveEnablementState.c)
 * Callees:
 *     RegOpenKeyExW @ 0x18002FA60 (RegOpenKeyExW.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 */

__int64 __fastcall lambda_03384131ed3804f2b3b15245a8483f81_::operator()(
        __int64 a1,
        const WCHAR *a2,
        BYTE *a3,
        _BYTE *a4)
{
  unsigned int v6; // ebx
  __int64 Type; // [rsp+50h] [rbp+8h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+20h] BYREF

  Type = a1;
  *(_DWORD *)a3 = 0;
  *a4 = 0;
  hKey = 0LL;
  v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, a2, 0, 1u, &hKey);
  if ( v6 )
  {
    if ( v6 == 2 )
      return 0;
  }
  else
  {
    LODWORD(Type) = 0;
    cbData = 4;
    v6 = RegQueryValueExW(hKey, L"FsEnableDevDrive", 0LL, (LPDWORD)&Type, a3, &cbData);
    RegCloseKey(hKey);
    if ( v6 )
    {
      if ( v6 == 2 )
        return 0;
    }
    else if ( (_DWORD)Type == 4 && cbData == 4 )
    {
      *a4 = 1;
    }
  }
  return v6;
}
