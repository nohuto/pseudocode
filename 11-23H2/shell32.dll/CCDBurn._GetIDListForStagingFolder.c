/*
 * XREFs of ?_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z
 *     ?_TallyStagedFiles@CCDBurn@@AEAAJXZ
 * Callees:
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z
 *     __security_check_cookie
 *     ILCreateFromPathEx
 */

__int64 __fastcall CCDBurn::_GetIDListForStagingFolder(const unsigned __int16 *a1, LPITEMIDLIST *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  WCHAR pszName[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  result = CCDBurn::_GetBurnStagingPath(a1, pszName);
  if ( (int)result >= 0 )
  {
    return ILCreateFromPathEx(pszName, v4, 2, a2, 0LL);
  }
  return result;
}
