/*
 * XREFs of ?FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z
 *     SHFullIDListFromFolderAndRelativeItem
 */

__int64 __fastcall CFillIDLTreeWalkCB::FoundItem(CIDLNode ***this, IUnknown *a2, const ITEMIDLIST *a3)
{
  __int64 v4; // rdx
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  if ( (int)SHFullIDListFromFolderAndRelativeItem(a2, a3, (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
  {
    CIDLTree::AddData(this[2], v4, (ITEMIDLIST *)pv, 0LL);
    CoTaskMemFree(pv);
  }
  return 0LL;
}
