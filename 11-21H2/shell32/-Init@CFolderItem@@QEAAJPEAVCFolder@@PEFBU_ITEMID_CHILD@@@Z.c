/*
 * XREFs of ?Init@CFolderItem@@QEAAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1805AF740
 * Callers:
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x180178F4C (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D5794 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z @ 0x180178FE8 (-GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CFolderItem::Init(CFolderItem *this, struct CFolder *a2, const struct _ITEMID_CHILD *a3)
{
  __int64 result; // rax

  if ( *((_DWORD *)this + 26) )
    return 2147549183LL;
  result = GetItemFolder(a2, a3, (struct CFolder **)this + 11);
  if ( (int)result >= 0 )
  {
    result = SHILCloneFirst((const ITEMIDLIST *)a3, (struct _ITEMID_CHILD **)this + 12);
    if ( (int)result >= 0 )
      *((_DWORD *)this + 26) = 1;
  }
  return result;
}
