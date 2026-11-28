/*
 * XREFs of ?RedrawNow@CListViewHost@@AEAAXXZ @ 0x1805627B0
 * Callers:
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800B0A88 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CListViewHost::RedrawNow(CListViewHost *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 107);
  if ( v2 && (*((_DWORD *)this + 218) & 0x100) == 0 )
  {
    SendMessageW(v2, 0xBu, 1uLL, 0LL);
    if ( (*((_BYTE *)this + 1016) & 0x20) == 0 )
      InvalidateRect(*((HWND *)this + 107), 0LL, 1);
  }
}
