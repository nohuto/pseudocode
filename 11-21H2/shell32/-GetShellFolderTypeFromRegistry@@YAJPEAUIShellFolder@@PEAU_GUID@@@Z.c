/*
 * XREFs of ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z @ 0x1802287C8
 * Callers:
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18004DAA8 (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800C1784 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180081DA0 (SHCLSIDFromString.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800DC44C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall GetShellFolderTypeFromRegistry(struct IShellFolder *a1, struct _GUID *a2)
{
  LSTATUS ClassID; // ebx
  HKEY hKey; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v6[24]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-228h] BYREF

  ClassID = IUnknown_GetClassID(a1, v6);
  if ( ClassID >= 0 )
  {
    ClassID = SHRegGetCLSIDKey(v6, L"ShellFolder", 0LL, 0LL, 1, &hKey);
    if ( ClassID >= 0 )
    {
      ClassID = SHRegGetStringEx(hKey, 0LL, L"FolderType", 2u, psz, 0x104u);
      if ( ClassID >= 0 )
        ClassID = SHCLSIDFromString(psz, a2);
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)ClassID;
}
