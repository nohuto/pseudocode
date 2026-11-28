/*
 * XREFs of ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z @ 0x1801D1D50
 * Callers:
 *     ?DragSelectItem@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z @ 0x1801D1420 (-DragSelectItem@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z.c)
 *     ?GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z @ 0x1801D1580 (-GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z.c)
 *     ?SetInsertMark@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z @ 0x180562D20 (-SetInsertMark@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z.c)
 *     ?SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z @ 0x180562E30 (-SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z.c)
 * Callees:
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800D26E8 (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 */

__int64 __fastcall CListViewHost::_LCItemToItemIndex(CListViewHost *this, struct IItem **a2)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( a2 && *a2 )
  {
    if ( *((_DWORD *)a2 + 2) == -1 )
      return CListViewHost::ItemToListViewIndex(this, *a2);
    else
      return *((unsigned int *)a2 + 2);
  }
  return result;
}
