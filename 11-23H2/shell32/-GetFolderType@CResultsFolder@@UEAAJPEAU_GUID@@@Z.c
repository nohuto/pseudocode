/*
 * XREFs of ?GetFolderType@CResultsFolder@@UEAAJPEAU_GUID@@@Z @ 0x1800E9CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsFolder::GetFolderType(CResultsFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = FOLDERTYPEID_GenericSearchResults;
  return result;
}
