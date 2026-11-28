/*
 * XREFs of ?AddToCache@CDefView@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x1803697A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::AddToCache(CDefView *this, struct IShellItem *a2, struct IFileOperation *a3)
{
  return CCopyItemCachedData::AddItem((CDefView *)((char *)this + 496), a2, a3);
}
