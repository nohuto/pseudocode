/*
 * XREFs of ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x1804BC294
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180011E20 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z @ 0x1804BC34C (-_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x1802146F0 (-QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z.c)
 */

char __fastcall IsProgidRegistered(const WCHAR *this, HKEY *a2)
{
  char v4; // di
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( !*this || RegOpenKeyExW(HKEY_CLASSES_ROOT, this, 0, 0x20019u, &hKey) )
    return StateRepoHelpers::QueryStateRepoForProgIdPresence(this, (const unsigned __int16 *)a2);
  v4 = 1;
  if ( a2 )
    *a2 = hKey;
  else
    RegCloseKey(hKey);
  return v4;
}
