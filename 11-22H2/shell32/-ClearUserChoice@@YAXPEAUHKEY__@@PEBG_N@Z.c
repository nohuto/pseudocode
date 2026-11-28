/*
 * XREFs of ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x18033B61C
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x18034271C (QueryUserAssocAndVerifyHash.c)
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180659248 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x18002CFFC (-IsFileExtension@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x180340320 (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x1806576E0 (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 */

void __fastcall ClearUserChoice(HKEY a1, const unsigned __int16 *a2)
{
  int v3; // esi
  bool v4; // bl
  const unsigned __int16 *v5; // rcx
  unsigned int v6; // r9d
  HKEY v7; // rcx
  unsigned int v8; // r9d
  HKEY v9; // rcx
  unsigned __int16 v10[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = IsFileExtension(a2);
  v4 = v3 != 0;
  if ( _GetAssociationPath(v5, v3 != 0, v10, v6) >= 0 )
    _DeleteUserChoice(v7, v10, v4, v3 != 0);
  if ( _GetAssociationPath(a2, v4, v10, v8) >= 0 )
    _DeleteUserChoice(v9, v10, 0, 1);
}
