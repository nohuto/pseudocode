/*
 * XREFs of ?OnItemMoved@CDefView@@UEAAJPEAUIItem@@@Z @ 0x18022E540
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800DDA9C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

__int64 __fastcall CDefView::OnItemMoved(CDefView *this, struct IUnknown *a2)
{
  ATL::AtlComPtrAssign((struct IUnknown **)this + 130, a2);
  PostMessageW(*((HWND *)this + 39), 0x4B3u, 0LL, 0LL);
  return 0LL;
}
