/*
 * XREFs of ?SetItemStores@CItemSetOperations@@UEAAJPEAUIItemStore@@PEAUIItemStoreOwner@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject
 */

HRESULT __fastcall CItemSetOperations::SetItemStores(CItemSetOperations *this, IUnknown *a2, IUnknown *a3)
{
  IUnknown_Set((IUnknown **)this + 10, a2);
  IUnknown_Set((IUnknown **)this + 11, a3);
  return SHGetIDListFromObject(a2, (LPITEMIDLIST *)this + 14);
}
