/*
 * XREFs of ?ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z @ 0x1804AC520
 * Callers:
 *     ?ShiftLeftCallBack@ConfirmationDlgUtils@@YAHPEAUHWND__@@_J@Z @ 0x1804AC500 (-ShiftLeftCallBack@ConfirmationDlgUtils@@YAHPEAUHWND__@@_J@Z.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1804E9EC4 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

void __fastcall ConfirmationDlgUtils::ShiftWindow(HWND hWnd, HWND a2, int a3)
{
  int v3; // ebx
  HWND Parent; // rax
  HWND v7; // rax
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF

  v3 = (int)a2;
  GetWindowRect(hWnd, &Rect);
  Parent = GetParent(hWnd);
  if ( (GetWindowLongW(Parent, -20) & 0x400000) != 0 )
    Rect.left -= v3;
  else
    Rect.left += v3;
  Rect.top += a3;
  v7 = GetParent(hWnd);
  MapWindowPoints(0LL, v7, (LPPOINT)&Rect, 2u);
  SetWindowPos(hWnd, 0LL, Rect.left, Rect.top, 0, 0, 0x15u);
}
