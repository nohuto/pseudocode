/*
 * XREFs of ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z @ 0x18030E610
 * Callers:
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x18005FB1C (-IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18030BE44 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall IsLibrariesFolder(struct IShellItem *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r8d
  GUID rguid1; // [rsp+20h] [rbp-28h] BYREF

  GetKnownFolderId(a1, &rguid1, a3);
  if ( IsEqualGUID(&rguid1, &FOLDERID_Libraries) || IsEqualGUID(&rguid1, &FOLDERID_UsersLibraries) )
    return 1;
  return v3;
}
