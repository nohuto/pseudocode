/*
 * XREFs of ?GetCurFolder@CFolderItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem
 */

__int64 __fastcall CFolderItem::GetCurFolder(CFolderItem *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return SHFullIDListFromFolderAndRelativeItem(
           *(IUnknown **)(*((_QWORD *)this + 10) + 104LL),
           *((const ITEMIDLIST **)this + 11),
           a2);
}
