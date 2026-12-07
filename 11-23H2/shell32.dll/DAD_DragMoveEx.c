/*
 * XREFs of DAD_DragMoveEx
 * Callers:
 *     ?DragOver@CRunDlg@@UEAAJKU_POINTL@@PEAK@Z
 * Callees:
 *     __security_check_cookie
 *     DAD_DragMove
 */

BOOL __fastcall DAD_DragMoveEx(HWND hWnd, __int64 a2)
{
  POINT pt; // [rsp+20h] [rbp-38h]
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  GetWindowRect(hWnd, &Rect);
  if ( (GetWindowLongW(hWnd, -20) & 0x400000) != 0 )
  {
    pt.x = Rect.right - a2;
  }
  else
  {
    pt.x = a2 - Rect.left;
  }
  pt.y = HIDWORD(a2) - Rect.top;
  return DAD_DragMove(pt);
}
