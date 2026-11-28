/*
 * XREFs of ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x1805998C4
 * Callers:
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1805928D8 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z @ 0x1805982F0 (-_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z.c)
 *     ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18059899C (-_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     SHGetLocalizedName @ 0x1802B9AC0 (SHGetLocalizedName.c)
 *     SHSetLocalizedName @ 0x1802BA130 (SHSetLocalizedName.c)
 */

int __fastcall CBackupLocationManager::s_CopyLocalizedName(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  int result; // eax
  int pidsRes[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszResModule[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHGetLocalizedName(a1, pszResModule, 0x104u, pidsRes);
  if ( result >= 0 )
    return SHSetLocalizedName(a2, pszResModule, pidsRes[0]);
  return result;
}
