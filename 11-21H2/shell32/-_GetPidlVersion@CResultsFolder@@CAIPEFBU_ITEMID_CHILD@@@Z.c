/*
 * XREFs of ?_GetPidlVersion@CResultsFolder@@CAIPEFBU_ITEMID_CHILD@@@Z @ 0x180439A20
 * Callers:
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180436D10 (-CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z @ 0x180439BA4 (-_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CResultsFolder::_GetPidlVersion(const struct _ITEMID_CHILD *a1)
{
  const struct HIDDENFOLDERDATA *v1; // rcx
  __int64 result; // rax

  v1 = CResultsFolder::_HiddenFolderData(a1);
  result = 0LL;
  if ( v1 )
    return *((unsigned __int16 *)v1 + 1);
  return result;
}
