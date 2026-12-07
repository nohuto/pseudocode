/*
 * XREFs of ?GetFolderType@CPublishedItemsFolder@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsFolder::GetFolderType(CPublishedItemsFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = FOLDERTYPEID_PublishedItems;
  return result;
}
