/*
 * XREFs of ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x18021BDBC
 * Callers:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x18010683C (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 *     ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x18021B450 (-DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1801022DA (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 */

bool __fastcall CEdgeUiInput::_IsPointInWindow(CEdgeUiInput *this, struct tagPOINT a2)
{
  HWND v3; // rcx
  bool v4; // bl
  HRGN RectRgn; // rdi
  tagPOINT Point; // [rsp+20h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-20h] BYREF

  Point = a2;
  v3 = (HWND)*((_QWORD *)this + 18);
  v4 = 0;
  Rect = 0LL;
  if ( GetWindowRgnBox(v3, &Rect) )
  {
    RectRgn = CreateRectRgn(0, 0, 0, 0);
    if ( RectRgn )
    {
      ScreenToClient(*((HWND *)this + 18), &Point);
      if ( GetWindowRgn(*((HWND *)this + 18), RectRgn) )
        v4 = PtInRegion(RectRgn, Point.x, Point.y);
      DeleteObject(RectRgn);
    }
  }
  else if ( GetWindowRect(*((HWND *)this + 18), &Rect) )
  {
    return Geometry::CRect::Contains((Geometry::CRect *)&Rect, &Point);
  }
  return v4;
}
