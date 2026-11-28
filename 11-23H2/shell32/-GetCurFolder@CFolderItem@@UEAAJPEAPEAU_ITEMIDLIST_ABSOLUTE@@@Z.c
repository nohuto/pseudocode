/*
 * XREFs of ?GetCurFolder@CFolderItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18065C510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItem::GetCurFolder(CFolderItem *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return SHFullIDListFromFolderAndRelativeItem(
           *(IUnknown **)(*((_QWORD *)this + 10) + 104LL),
           *((const struct _ITEMIDLIST_RELATIVE **)this + 11),
           a2);
}
