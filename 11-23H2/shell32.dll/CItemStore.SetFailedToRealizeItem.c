/*
 * XREFs of ?SetFailedToRealizeItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetItemIDListAndFlags@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIChildId@@W4ITEM_FLAGS@@2@Z
 */

__int64 __fastcall CItemStore::SetFailedToRealizeItem(CItemStore *this, const struct tagITEMKEY *a2)
{
  return CItemStore::SetItemIDListAndFlags((__int64)this, (int *)a2, 0LL, 256, 256);
}
