/*
 * XREFs of ?Clone@CEnumChildIDListArray@@UEAAJPEAPEAUIEnumIDList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z
 */

__int64 __fastcall CEnumChildIDListArray::Clone(CEnumChildIDListArray *this, struct IEnumIDList **a2)
{
  return _CreateIEnumIDListOnIDLists(
           *((const struct _ITEMIDLIST_RELATIVE ***)this + 3),
           *((_DWORD *)this + 8),
           *((_DWORD *)this + 9),
           a2);
}
