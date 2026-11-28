/*
 * XREFs of _lambda_03384131ed3804f2b3b15245a8483f81_::operator() @ 0x1801924E0
 * Callers:
 *     GetDeveloperDriveEnablementState @ 0x1801925B0 (GetDeveloperDriveEnablementState.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18004A6F0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     RegQueryValueExW @ 0x18004D780 (RegQueryValueExW.c)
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
  v6 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, a2, 0, 1u, (PHANDLE)&hKey, 0LL);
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
