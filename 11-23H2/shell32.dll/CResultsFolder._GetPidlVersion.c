/*
 * XREFs of ?_GetPidlVersion@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callees:
 *     ?_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z
 */

__int64 __fastcall CResultsFolder::_GetPidlVersion(const struct _ITEMID_CHILD *a1)
{
  const struct HIDDENFOLDERDATA *v1; // rcx
  __int64 result; // rax

  v1 = CResultsFolder::_HiddenFolderData(a1);
  result = 0LL;
  if ( v1 )
  {
    return *((unsigned __int16 *)v1 + 1);
  }
  return result;
}
