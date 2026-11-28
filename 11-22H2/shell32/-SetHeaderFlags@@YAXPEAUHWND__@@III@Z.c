/*
 * XREFs of ?SetHeaderFlags@@YAXPEAUHWND__@@III@Z @ 0x180562A6C
 * Callers:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800B5408 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_ClearArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180563D48 (-_ClearArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

void __fastcall SetHeaderFlags(HWND hWnd, unsigned int a2, int a3)
{
  WPARAM v4; // rbx
  int lParam; // [rsp+20h] [rbp-78h] BYREF
  LPARAM lParam_4; // [rsp+24h] [rbp-74h] BYREF
  unsigned int v8; // [rsp+3Ch] [rbp-5Ch]

  v4 = (int)a2;
  if ( a2 < (unsigned int)SendMessageW(hWnd, 0x1200u, 0LL, 0LL) )
  {
    lParam = 4;
    memset_0(&lParam_4, 0, 0x44uLL);
    SendMessageW(hWnd, 0x120Bu, v4, (LPARAM)&lParam);
    v8 = a3 | v8 & 0xFFFFF9FF;
    SendMessageW(hWnd, 0x120Cu, v4, (LPARAM)&lParam);
  }
}
