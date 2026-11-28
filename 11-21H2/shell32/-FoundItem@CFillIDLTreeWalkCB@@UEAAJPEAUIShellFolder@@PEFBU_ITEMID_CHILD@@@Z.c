/*
 * XREFs of ?FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802D9F60
 * Callers:
 *     <none>
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x1800D0588 (SHFullIDListFromFolderAndRelativeItem.c)
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x1802D899C (-AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CFillIDLTreeWalkCB::FoundItem(CIDLNode **this, IUnknown *a2, const struct _ITEMID_CHILD *a3)
{
  __int64 v4; // rdx
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  if ( (int)SHFullIDListFromFolderAndRelativeItem(a2, a3, (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
  {
    CIDLTree::AddData(this[2], v4, (const struct _ITEMIDLIST_RELATIVE *)pv, 0LL);
    CoTaskMemFree(pv);
  }
  return 0LL;
}
