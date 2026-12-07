/*
 * XREFs of ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z
 * Callees:
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     __security_check_cookie
 *     IsEqualGUID
 */

__int64 __fastcall IsLibrariesFolder(struct IShellItem *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r8d
  struct _GUID v5; // [rsp+20h] [rbp-28h] BYREF

  GetKnownFolderId(a1, &v5, a3);
  if ( IsEqualGUID(&v5, &FOLDERID_Libraries) || IsEqualGUID(&v5, &FOLDERID_UsersLibraries) )
  {
    return 1;
  }
  return v3;
}
