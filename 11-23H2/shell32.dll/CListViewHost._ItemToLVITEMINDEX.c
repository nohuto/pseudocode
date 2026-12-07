/*
 * XREFs of ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z
 * Callers:
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z
 *     ?EditItemLabel@CListViewHost@@UEAAJPEBUtagLCITEM@@PEBUtagPOINT@@@Z
 *     ?EnsureVisible@CListViewHost@@UEAAJAEBUtagLCITEM@@@Z
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z
 *     ?GetItemRect@CListViewHost@@UEAAJHPEAUtagRECT@@@Z
 *     ?SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z
 * Callees:
 *     ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z
 */

__int64 __fastcall CListViewHost::_ItemToLVITEMINDEX(CListViewHost *this, unsigned int a2, struct tagLVITEMINDEX *a3)
{
  __int64 result; // rax

  result = 0LL;
  a3->iItem = -1;
  a3->iGroup = -1;
  if ( a2 != -1 )
  {
    if ( (*((_DWORD *)this + 218) & 0x200) == 0
      || (result = CListViewHost::GetItemGroup((CListViewHost *)((char *)this + 16), a2, 0LL, &a3->iGroup),
          (int)result >= 0) )
    {
      a3->iItem = a2;
    }
  }
  return result;
}
