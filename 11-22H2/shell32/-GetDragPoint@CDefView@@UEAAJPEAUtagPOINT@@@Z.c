/*
 * XREFs of ?GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x18036D680
 * Callers:
 *     ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z @ 0x1803842A0 (-_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?_GetDragPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x18037DE44 (-_GetDragPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 */

_BOOL8 __fastcall CDefView::GetDragPoint(CDefView *this, struct tagPOINT *a2)
{
  return (unsigned int)CDefView::_GetDragPoint((CDefView *)((char *)this - 24), a2) == 0;
}
