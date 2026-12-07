/*
 * XREFs of ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     QueryUserAssocAndVerifyHash
 * Callees:
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z
 *     ?IsFileExtension@@YAHPEBG@Z
 *     __security_check_cookie
 */

void __fastcall ClearUserChoice(HKEY a1, const unsigned __int16 *a2)
{
  int v3; // esi
  char v4; // bl
  const unsigned __int16 *v5; // rcx
  HKEY v6; // rcx
  HKEY v7; // rcx
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = IsFileExtension(a2);
  v4 = v3 != 0;
  if ( (int)_GetAssociationPath(v5, v3 != 0, v8) >= 0 )
  {
    _DeleteUserChoice(v6, v8, v4, v3 != 0);
  }
  if ( (int)_GetAssociationPath(a2, v4, v8) >= 0 )
  {
    _DeleteUserChoice(v7, v8, 0, 1u);
  }
}
