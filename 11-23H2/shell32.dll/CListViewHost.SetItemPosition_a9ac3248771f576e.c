/*
 * XREFs of ?SetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEBUtagPOINT@@@Z
 * Callers:
 *     ?PlaceItemWithLogicalDisplacement@CListViewHost@@AEAAJAEBUtagLCITEM@@AEBUtagPOINT@@1HAEAU3@@Z
 * Callees:
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z
 *     ?_SetItemPosition@CListViewHost@@AEAAXHHH@Z
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ
 */

__int64 __fastcall CListViewHost::SetItemPosition(
        CListViewHost *this,
        const struct tagLCITEM *a2,
        const struct tagPOINT *a3)
{
  CListViewHost *v3; // rbx
  unsigned int v5; // eax

  v3 = (CListViewHost *)((char *)this - 72);
  v5 = CListViewHost::_IndexFromLCITEM((CListViewHost *)((char *)this - 72), a2);
  if ( v5 != -1 )
  {
    CListViewHost::_SetItemPosition(v3, v5, a3->x, a3->y);
    CListViewHost::_UpdateArrangeFeedback(v3);
  }
  return 0LL;
}
