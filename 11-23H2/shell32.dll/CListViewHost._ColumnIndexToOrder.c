/*
 * XREFs of ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z
 * Callers:
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z
 *     ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CListViewHost::_ColumnIndexToOrder(HWND *this, int a2)
{
  WPARAM v2; // rsi
  unsigned int v3; // ebx
  HWND v4; // rax
  HWND v5; // rdi
  _DWORD lParam[11]; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v8; // [rsp+4Ch] [rbp-3Ch]

  v2 = a2;
  v3 = -1;
  v4 = (HWND)SendMessageW(this[107], 0x101Fu, 0LL, 0LL);
  v5 = v4;
  if ( v4 )
  {
    if ( (int)v2 < (int)SendMessageW(v4, 0x1200u, 0LL, 0LL) )
    {
      memset_0(lParam, 0, 0x48uLL);
      lParam[0] = 128;
      if ( SendMessageW(v5, 0x120Bu, v2, (LPARAM)lParam) )
      {
        return v8;
      }
    }
  }
  return v3;
}
