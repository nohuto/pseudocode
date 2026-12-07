/*
 * XREFs of s_OverlayProc
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall s_OverlayProc(HWND hWnd, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rdi
  HWND v5; // rbx

  v4 = 0LL;
  v5 = hWnd;
  switch ( a2 )
  {
    case 6u:
      if ( a3 )
      {
        return v4;
      }
      goto LABEL_11;
    case 0x7Eu:
      goto LABEL_11;
    case 0x113u:
      if ( a3 != 100 )
      {
        return v4;
      }
      KillTimer(hWnd, 0x64uLL);
      hWnd = v5;
LABEL_11:
      DestroyWindow(hWnd);
      return v4;
    case 0x218u:
      goto LABEL_11;
    case 0x2CCu:
      return 65553LL;
    default:
      return DefWindowProcW(hWnd, a2, a3, a4);
  }
}
