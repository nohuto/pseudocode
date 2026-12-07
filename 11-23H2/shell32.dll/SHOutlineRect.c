/*
 * XREFs of ?SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z
 * Callers:
 *     ?_DoNCPaint@CMenuDeskBar@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z
 *     ?_DrawChevron@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUtagRECT@@HH@Z
 *     ?v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z
 * Callees:
 *     __security_check_cookie
 *     SHExtTextOutW
 */

void __fastcall SHOutlineRect(HDC hdc, const struct tagRECT *a2, COLORREF a3)
{
  COLORREF v5; // eax
  LONG top; // edx
  COLORREF v7; // edi
  LONG left; // ecx
  LONG bottom; // edx
  RECT v10; // [rsp+40h] [rbp-20h] BYREF

  v5 = SetBkColor(hdc, a3);
  top = a2->top;
  v7 = v5;
  v10.left = a2->left;
  v10.right = a2->right;
  v10.bottom = top + 1;
  v10.top = top;
  SHExtTextOutW(hdc, 0, 0, 2u, &v10, 0LL, 0);
  left = a2->left;
  v10.top = a2->top;
  v10.right = left + 1;
  v10.bottom = a2->bottom;
  v10.left = left;
  SHExtTextOutW(hdc, 0, 0, 2u, &v10, 0LL, 0);
  v10.right = a2->right;
  v10.left = v10.right - 1;
  v10.top = a2->top;
  v10.bottom = a2->bottom;
  SHExtTextOutW(hdc, 0, 0, 2u, &v10, 0LL, 0);
  bottom = a2->bottom;
  v10.left = a2->left;
  v10.top = bottom - 1;
  v10.right = a2->right;
  v10.bottom = bottom;
  SHExtTextOutW(hdc, 0, 0, 2u, &v10, 0LL, 0);
  SetBkColor(hdc, v7);
}
