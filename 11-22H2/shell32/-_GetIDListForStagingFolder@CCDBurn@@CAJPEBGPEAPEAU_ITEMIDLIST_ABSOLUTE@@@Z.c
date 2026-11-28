/*
 * XREFs of ?_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180267234
 * Callers:
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x18026BC18 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     ?_TallyStagedFiles@CCDBurn@@AEAAJXZ @ 0x18026CB00 (-_TallyStagedFiles@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z @ 0x18019F77A (-_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z.c)
 *     ILCreateFromPathEx @ 0x1801AADA8 (ILCreateFromPathEx.c)
 */

__int64 __fastcall CCDBurn::_GetIDListForStagingFolder(const unsigned __int16 *a1, LPITEMIDLIST *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  WCHAR pszName[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = CCDBurn::_GetBurnStagingPath(a1, pszName);
  if ( (int)result >= 0 )
    return ILCreateFromPathEx(pszName, v4, 2u, a2, 0LL);
  return result;
}
