/*
 * XREFs of ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callees:
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z
 *     ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z
 */

void __fastcall CListViewHost::_SyncSelectionIndices(CListViewHost *this)
{
  HWND v2; // rcx
  struct IListView *v3; // r8
  CSelectionManager *v4; // rcx

  v2 = (HWND)*((_QWORD *)this + 107);
  if ( v2 )
  {
    if ( !*((_DWORD *)this + 263) )
    {
      SendMessageW(v2, 0xBu, 0LL, 0LL);
    }
    ++*((_DWORD *)this + 263);
  }
  v3 = (struct IListView *)*((_QWORD *)this + 112);
  v4 = (CSelectionManager *)*((_QWORD *)this + 110);
  *((_DWORD *)this + 218) |= 0x2000u;
  CSelectionManager::SyncToListView(v4, this, v3);
  *((_DWORD *)this + 218) &= ~0x2000u;
  CListViewHost::_SetRedraw(this, 1);
}
