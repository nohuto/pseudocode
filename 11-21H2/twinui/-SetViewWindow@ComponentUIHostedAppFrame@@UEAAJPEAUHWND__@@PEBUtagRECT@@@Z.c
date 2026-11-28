/*
 * XREFs of ?SetViewWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x180326210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedAppFrame::SetViewWindow(HWND *this, HWND a2, const struct tagRECT *a3)
{
  if ( GetParent(this[6]) != a2 )
    SetParent(this[6], a2);
  SetWindowPos(this[6], 0LL, 0, 0, a3->right - a3->left, a3->bottom - a3->top, 0x254u);
  return 0LL;
}
