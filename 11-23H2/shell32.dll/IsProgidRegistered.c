/*
 * XREFs of ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z
 * Callers:
 *     ?_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z
 *     ?IsProgIdValidForFallback@@YA_NPEBG@Z
 * Callees:
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z
 *     __security_check_cookie
 */

char __fastcall IsProgidRegistered(const WCHAR *this, HKEY *a2)
{
  char v3; // bl
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  if ( !*this || RegOpenKeyExW(HKEY_CLASSES_ROOT, this, 0, 0x20019u, &hKey) )
  {
    return StateRepoHelpers::QueryStateRepoForProgIdPresence(this, (const unsigned __int16 *)a2);
  }
  v3 = 1;
  RegCloseKey(hKey);
  return v3;
}
