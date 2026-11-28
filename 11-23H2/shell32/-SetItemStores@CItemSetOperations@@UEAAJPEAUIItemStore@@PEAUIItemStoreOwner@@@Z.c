/*
 * XREFs of ?SetItemStores@CItemSetOperations@@UEAAJPEAUIItemStore@@PEAUIItemStoreOwner@@@Z @ 0x1803DE830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CItemSetOperations::SetItemStores(CItemSetOperations *this, IUnknown *a2, IUnknown *a3)
{
  IUnknown_Set((IUnknown **)this + 10, a2);
  IUnknown_Set((IUnknown **)this + 11, a3);
  return SHGetIDListFromObject(a2, (LPITEMIDLIST *)this + 14);
}
