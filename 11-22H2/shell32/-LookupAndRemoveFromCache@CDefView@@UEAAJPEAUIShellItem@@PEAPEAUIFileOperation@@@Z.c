/*
 * XREFs of ?LookupAndRemoveFromCache@CDefView@@UEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z @ 0x180370E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::LookupAndRemoveFromCache(
        CDefView *this,
        struct IShellItem *a2,
        struct IFileOperation **a3)
{
  return CCopyItemCachedData::LookupAndRemoveFromCache((CDefView *)((char *)this + 496), a2, a3);
}
