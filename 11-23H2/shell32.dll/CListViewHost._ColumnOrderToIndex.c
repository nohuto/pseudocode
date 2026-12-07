/*
 * XREFs of ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z
 * Callers:
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z
 *     ?_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ
 *     ?_SetColumnFormats@CListViewHost@@AEAAXKKH@Z
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ
 *     ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ
 *     ?AutoSizeColumn@CListViewHost@@UEAAJAEBU_tagpropertykey@@H@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::_ColumnOrderToIndex(HWND *this, int a2)
{
  WPARAM v2; // rsi
  unsigned int v3; // ebx
  HWND v4; // rax
  HWND v5; // rdi

  v2 = a2;
  v3 = -1;
  v4 = (HWND)SendMessageW(this[107], 0x101Fu, 0LL, 0LL);
  v5 = v4;
  if ( v4 && (int)v2 < (int)SendMessageW(v4, 0x1200u, 0LL, 0LL) )
  {
    return (unsigned int)SendMessageW(v5, 0x120Fu, v2, 0LL);
  }
  return v3;
}
