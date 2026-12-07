/*
 * XREFs of ?AddFolder@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z
 */

__int64 __fastcall CResultsFolder::AddFolder(CResultsFolder *this, ITEMIDLIST *a2, unsigned int *a3)
{
  return CResultsFolder::_AddFolder((CResultsFolder *)((char *)this - 64), a2, a3, 0LL);
}
