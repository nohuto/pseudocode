/*
 * XREFs of ?GetClassID@CFolderItemsMultiLevel@@UEAAJPEAU_GUID@@@Z @ 0x1800F8320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItemsMultiLevel::GetClassID(CFolderItemsMultiLevel *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_FolderItemsMultiLevel;
  return result;
}
