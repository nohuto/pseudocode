/*
 * XREFs of ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802236C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?EndDrag@BadgeWindow@@AEAAXXZ @ 0x180221CB4 (-EndDrag@BadgeWindow@@AEAAXXZ.c)
 *     ?OnForegroundLost@BadgeWindow@@AEAAXXZ @ 0x1802223A8 (-OnForegroundLost@BadgeWindow@@AEAAXXZ.c)
 *     ?OnGetObject@BadgeWindow@@AEAA_J_K_JPEA_N@Z @ 0x180222444 (-OnGetObject@BadgeWindow@@AEAA_J_K_JPEA_N@Z.c)
 *     ?OnKeyDown@BadgeWindow@@AEAAXI@Z @ 0x18022257C (-OnKeyDown@BadgeWindow@@AEAAXI@Z.c)
 *     ?OnKeyUp@BadgeWindow@@AEAAXI@Z @ 0x180222630 (-OnKeyUp@BadgeWindow@@AEAAXI@Z.c)
 *     ?OnLButtonUp@BadgeWindow@@AEAAXXZ @ 0x1802226E4 (-OnLButtonUp@BadgeWindow@@AEAAXXZ.c)
 *     ?OnMouseLeave@BadgeWindow@@AEAAXXZ @ 0x18022280C (-OnMouseLeave@BadgeWindow@@AEAAXXZ.c)
 *     ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x180222880 (-OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 *     ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z @ 0x180222A54 (-OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z.c)
 */

LRESULT __fastcall BadgeWindow::v_WndProc(BadgeWindow *this, HWND a2, UINT a3, HDC a4, LPARAM lParam)
{
  bool v5; // r15
  LONG_PTR v6; // rbp
  LONG_PTR Object; // rax
  bool v13; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+24h] [rbp-A4h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+30h] [rbp-98h] BYREF

  v5 = 0;
  v6 = 0LL;
  v13 = 0;
  if ( a3 <= 0x100 )
  {
    switch ( a3 )
    {
      case 0x100u:
        BadgeWindow::OnKeyDown((_RTL_CRITICAL_SECTION *)((char *)this - 16), (unsigned int)a4);
        break;
      case 6u:
        if ( !a4 )
          BadgeWindow::OnForegroundLost((BadgeWindow *)((char *)this - 16));
        return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
      case 0xFu:
        if ( a4 )
        {
          BadgeWindow::OnPaint((BadgeWindow *)((char *)this - 16), a4);
        }
        else
        {
          BeginPaint(*((HWND *)this + 1), &Paint);
          BadgeWindow::OnPaint((BadgeWindow *)((char *)this - 16), Paint.hdc);
          EndPaint(*((HWND *)this + 1), &Paint);
        }
        return v6;
      case 0x10u:
        return v6;
      case 0x14u:
        return 1LL;
      case 0x21u:
        return 3LL;
      case 0x3Du:
        Object = BadgeWindow::OnGetObject((BadgeWindow *)((char *)this - 16), (WPARAM)a4, lParam, &v13);
        v5 = v13;
        v6 = Object;
        goto LABEL_31;
    }
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  }
  if ( a3 != 257 )
  {
    switch ( a3 )
    {
      case 0x200u:
        LODWORD(v14) = (__int16)lParam;
        HIDWORD(v14) = SWORD1(lParam);
        BadgeWindow::OnMouseMove((BadgeWindow *)((char *)this - 16), (const struct Geometry::CPoint *)&v14);
        return v6;
      case 0x201u:
        LODWORD(v14) = (__int16)lParam;
        HIDWORD(v14) = SWORD1(lParam);
        *(_QWORD *)((char *)this + 148) = v14;
        *((_BYTE *)this + 144) = 1;
        SetCapture(*((HWND *)this + 1));
        return v6;
      case 0x202u:
        BadgeWindow::OnLButtonUp((BadgeWindow *)((char *)this - 16), (__int64)a2, 2, (__int64)a4);
        return v6;
      case 0x215u:
        if ( *((_BYTE *)this + 136) )
        {
          BadgeWindow::EndDrag((BadgeWindow *)((char *)this - 16), (__int64)a2, a3, (__int64)a4);
          *(_QWORD *)((char *)this + 148) = 0LL;
          *((_BYTE *)this + 144) = 0;
        }
        return v6;
      case 0x2A3u:
        BadgeWindow::OnMouseLeave((BadgeWindow *)((char *)this - 16));
        return v6;
    }
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  }
  BadgeWindow::OnKeyUp((_RTL_CRITICAL_SECTION *)((char *)this - 16), (int)a4);
LABEL_31:
  if ( !v5 )
    return DefWindowProcW(a2, a3, (WPARAM)a4, lParam);
  return v6;
}
