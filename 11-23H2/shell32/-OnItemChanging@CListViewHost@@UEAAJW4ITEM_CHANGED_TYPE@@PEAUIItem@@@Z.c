/*
 * XREFs of ?OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x1801D1CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z @ 0x1801D2804 (-_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z.c)
 *     _IsLeafItem @ 0x180564DC0 (_IsLeafItem.c)
 */

__int64 __fastcall CListViewHost::OnItemChanging(__int64 a1, __int64 a2, struct IItem *a3)
{
  if ( *(_DWORD *)(a1 + 808) && (unsigned int)IsLeafItem(a3) )
    CListViewHost::_RedrawItem((CListViewHost *)(a1 - 96), a3);
  return 0LL;
}
