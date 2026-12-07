/*
 * XREFs of ?SetInnerFocus@CListViewHost@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z
 */

__int64 __fastcall CListViewHost::SetInnerFocus(HWND *this, int a2)
{
  HWND v3; // rbx

  if ( !a2 )
  {
    v3 = (HWND)SendMessageW(this[98], 0x101Fu, 0LL, 0LL);
    if ( (unsigned int)_IsWindowVisibleAndNonZeroSize(v3) )
    {
      SetFocus(v3);
    }
  }
  return 0LL;
}
