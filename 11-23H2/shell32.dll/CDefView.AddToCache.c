/*
 * XREFs of ?AddToCache@CDefView@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddItem@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z
 */

__int64 __fastcall CDefView::AddToCache(CDefView *this, struct IShellItem *a2, struct IFileOperation *a3)
{
  return CCopyItemCachedData::AddItem((CDefView *)((char *)this + 496), a2, a3);
}
