/*
 * XREFs of ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z @ 0x18030DE20
 * Callers:
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x18006112C (-IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18030B654 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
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
