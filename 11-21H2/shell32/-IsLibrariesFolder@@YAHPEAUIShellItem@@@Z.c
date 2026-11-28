/*
 * XREFs of ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z @ 0x1802B618C
 * Callers:
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x180035BBC (-IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180005E24 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall IsLibrariesFolder(struct IShellItem *a1, __int64 a2, int a3)
{
  __int64 v3; // rdx
  unsigned int v4; // ecx
  __int64 v5; // rax
  struct _GUID v7; // [rsp+20h] [rbp-28h] BYREF

  GetKnownFolderId(a1, &v7, a3);
  v3 = *(_QWORD *)&v7.Data1 - *(_QWORD *)&FOLDERID_Libraries.Data1;
  if ( *(_QWORD *)&v7.Data1 == *(_QWORD *)&FOLDERID_Libraries.Data1 )
    v3 = *(_QWORD *)v7.Data4 - *(_QWORD *)FOLDERID_Libraries.Data4;
  v4 = 0;
  if ( !v3 )
    return 1;
  v5 = *(_QWORD *)&v7.Data1 - *(_QWORD *)&FOLDERID_UsersLibraries.Data1;
  if ( *(_QWORD *)&v7.Data1 == *(_QWORD *)&FOLDERID_UsersLibraries.Data1 )
    v5 = *(_QWORD *)v7.Data4 - *(_QWORD *)FOLDERID_UsersLibraries.Data4;
  if ( !v5 )
    return 1;
  return v4;
}
