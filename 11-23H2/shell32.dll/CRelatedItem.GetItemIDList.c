/*
 * XREFs of ?GetItemIDList@CRelatedItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetItem@CRelatedItem@@UEAAJPEAPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetIDListFromObject
 */

__int64 __fastcall CRelatedItem::GetItemIDList(CRelatedItem *this, LPITEMIDLIST *a2)
{
  HRESULT Item; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  Item = CRelatedItem::GetItem(this, (struct IShellItem **)&punk);
  if ( Item >= 0 )
  {
    Item = SHGetIDListFromObject(punk, a2);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)Item;
}
