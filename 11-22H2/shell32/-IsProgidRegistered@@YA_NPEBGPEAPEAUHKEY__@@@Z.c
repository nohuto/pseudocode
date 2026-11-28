/*
 * XREFs of ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x18053C974
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180030A44 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?IsProgIdValidForFallback@@YA_NPEBG@Z @ 0x1802B1AA0 (-IsProgIdValidForFallback@@YA_NPEBG@Z.c)
 *     ?_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z @ 0x18053CA04 (-_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x180274D50 (-QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z.c)
 */

char __fastcall IsProgidRegistered(const WCHAR *this, HKEY *a2)
{
  char v3; // bl
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  if ( !*this || RegOpenKeyExW(HKEY_CLASSES_ROOT, this, 0, 0x20019u, &hKey) )
    return StateRepoHelpers::QueryStateRepoForProgIdPresence(this, (const unsigned __int16 *)a2);
  v3 = 1;
  RegCloseKey(hKey);
  return v3;
}
