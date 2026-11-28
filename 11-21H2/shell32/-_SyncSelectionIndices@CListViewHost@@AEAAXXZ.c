/*
 * XREFs of ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x180061500
 * Callers:
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800614D4 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1804ACBC0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1804ACE30 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z @ 0x18006156C (-SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z.c)
 */

void __fastcall CListViewHost::_SyncSelectionIndices(CListViewHost *this)
{
  HWND v2; // rcx
  int v3; // eax
  struct IListView *v4; // r8
  CSelectionManager *v5; // rcx

  v2 = (HWND)*((_QWORD *)this + 107);
  if ( v2 )
  {
    v3 = *((_DWORD *)this + 263);
    if ( !v3 )
    {
      SendMessageW(v2, 0xBu, 0LL, 0LL);
      v3 = *((_DWORD *)this + 263);
    }
    *((_DWORD *)this + 263) = v3 + 1;
  }
  v4 = (struct IListView *)*((_QWORD *)this + 112);
  v5 = (CSelectionManager *)*((_QWORD *)this + 110);
  *((_DWORD *)this + 218) |= 0x2000u;
  CSelectionManager::SyncToListView(v5, this, v4);
  *((_DWORD *)this + 218) &= ~0x2000u;
  CListViewHost::_SetRedraw(this, 1);
}
