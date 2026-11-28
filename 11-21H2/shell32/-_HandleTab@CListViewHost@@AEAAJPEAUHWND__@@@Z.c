/*
 * XREFs of ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x1804B0248
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180060B90 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?TranslateAcceleratorIO@CListViewHost@@UEAAJPEAUtagMSG@@@Z @ 0x1800D0C90 (-TranslateAcceleratorIO@CListViewHost@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x1804B0734 (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
 *     ?_SetFocus@CListViewHost@@AEAAXH@Z @ 0x1804B19F8 (-_SetFocus@CListViewHost@@AEAAXH@Z.c)
 */

__int64 __fastcall CListViewHost::_HandleTab(HWND *this, HWND a2)
{
  unsigned int v4; // edi
  HWND v5; // rsi
  int IsWindowVisibleAndNonZeroSize; // r14d
  int v7; // edx

  v4 = 1;
  v5 = (HWND)SendMessageW(this[107], 0x101Fu, 0LL, 0LL);
  IsWindowVisibleAndNonZeroSize = _IsWindowVisibleAndNonZeroSize(v5);
  if ( GetKeyState(16) >= 0 )
  {
    if ( v5 )
    {
      if ( IsWindowVisibleAndNonZeroSize )
      {
        if ( this[107] == a2 && !*((_DWORD *)this + 227) )
        {
          SetFocus(v5);
          return 0;
        }
        return v4;
      }
    }
    else if ( IsWindowVisibleAndNonZeroSize )
    {
      return v4;
    }
  }
  if ( a2 == v5 )
  {
    CListViewHost::_SetFocus((CListViewHost *)this, v7);
    return 0;
  }
  return v4;
}
