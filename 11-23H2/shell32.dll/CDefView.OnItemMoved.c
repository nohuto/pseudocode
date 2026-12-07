/*
 * XREFs of ?OnItemMoved@CDefView@@UEAAJPEAUIItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 */

__int64 __fastcall CDefView::OnItemMoved(CDefView *this, struct IUnknown *a2)
{
  ATL::AtlComPtrAssign((struct IUnknown **)this + 133, a2);
  PostMessageW(*((HWND *)this + 46), 0x4B3u, 0LL, 0LL);
  return 0LL;
}
