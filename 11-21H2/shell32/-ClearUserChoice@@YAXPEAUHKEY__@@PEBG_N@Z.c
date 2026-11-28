/*
 * XREFs of ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x1802E8428
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1802EEE70 (QueryUserAssocAndVerifyHash.c)
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1805AB918 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x18021364C (-IsFileExt@@YAHPEBG@Z.c)
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x1802ED714 (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x1805A95FC (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 */

void __fastcall ClearUserChoice(HKEY a1, const unsigned __int16 *a2)
{
  BOOL v3; // esi
  bool v4; // bl
  const unsigned __int16 *v5; // rcx
  unsigned int v6; // r9d
  HKEY v7; // rcx
  unsigned int v8; // r9d
  HKEY v9; // rcx
  unsigned __int16 v10[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = IsFileExt(a2);
  v4 = v3;
  if ( _GetAssociationPath(v5, v3, v10, v6) >= 0 )
    _DeleteUserChoice(v7, v10, v4, v3);
  if ( _GetAssociationPath(a2, v4, v10, v8) >= 0 )
    _DeleteUserChoice(v9, v10, 0, 1);
}
