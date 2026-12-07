/*
 * XREFs of ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDrag@BadgeWindow@@AEAAXXZ
 *     ?OnForegroundLost@BadgeWindow@@AEAAXXZ
 *     ?OnGetObject@BadgeWindow@@AEAA_J_K_JPEA_N@Z
 *     ?OnKeyDown@BadgeWindow@@AEAAXI@Z
 *     ?OnKeyUp@BadgeWindow@@AEAAXI@Z
 *     ?OnLButtonUp@BadgeWindow@@AEAAXXZ
 *     ?OnMouseLeave@BadgeWindow@@AEAAXXZ
 *     ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z
 *     ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z
 *     __security_check_cookie
 */

LRESULT __fastcall BadgeWindow::v_WndProc(BadgeWindow *this, HWND a2, __int64 a3, HDC a4, LPARAM lParam)
{
  bool v5; // r15
  LONG_PTR v6; // rbp
  UINT v8; // r14d
  LONG_PTR Object; // rax
  bool v13; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+24h] [rbp-A4h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+30h] [rbp-98h] BYREF

  v5 = 0;
  v6 = 0LL;
  v13 = 0;
  v8 = a3;
  if ( (unsigned int)a3 <= 0x100 )
  {
    switch ( (_DWORD)a3 )
    {
      case 0x100:
        BadgeWindow::OnKeyDown((_RTL_CRITICAL_SECTION *)((char *)this - 16), (unsigned int)a4);
        break;
      case 6:
        if ( !a4 )
        {
          BadgeWindow::OnForegroundLost((BadgeWindow *)((char *)this - 16));
        }
        return DefWindowProcW(a2, v8, (WPARAM)a4, lParam);
      case 0xF:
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
      case 0x10:
        return v6;
      case 0x14:
        return 1LL;
      case 0x21:
        return 3LL;
      case 0x3D:
        Object = BadgeWindow::OnGetObject((BadgeWindow *)((char *)this - 16), (WPARAM)a4, lParam, &v13);
        v5 = v13;
        v6 = Object;
        goto LABEL_31;
    }
    return DefWindowProcW(a2, v8, (WPARAM)a4, lParam);
  }
  if ( (_DWORD)a3 != 257 )
  {
    switch ( (_DWORD)a3 )
    {
      case 0x200:
        LODWORD(v14) = (__int16)lParam;
        HIDWORD(v14) = SWORD1(lParam);
        BadgeWindow::OnMouseMove((BadgeWindow *)((char *)this - 16), (const struct Geometry::CPoint *)&v14);
        return v6;
      case 0x201:
        LODWORD(v14) = (__int16)lParam;
        HIDWORD(v14) = SWORD1(lParam);
        *(_QWORD *)((char *)this + 148) = v14;
        *((_BYTE *)this + 144) = 1;
        SetCapture(*((HWND *)this + 1));
        return v6;
      case 0x202:
        BadgeWindow::OnLButtonUp((BadgeWindow *)((char *)this - 16), (__int64)a2, a3, (int *)a4);
        return v6;
      case 0x215:
        if ( *((_BYTE *)this + 136) )
        {
          BadgeWindow::EndDrag((BadgeWindow *)((char *)this - 16), (__int64)a2, a3, (int *)a4);
          *(_QWORD *)((char *)this + 148) = 0LL;
          *((_BYTE *)this + 144) = 0;
        }
        return v6;
      case 0x2A3:
        BadgeWindow::OnMouseLeave((BadgeWindow *)((char *)this - 16));
        return v6;
    }
    return DefWindowProcW(a2, v8, (WPARAM)a4, lParam);
  }
  BadgeWindow::OnKeyUp((_RTL_CRITICAL_SECTION *)((char *)this - 16), (int)a4);
LABEL_31:
  if ( !v5 )
  {
    return DefWindowProcW(a2, v8, (WPARAM)a4, lParam);
  }
  return v6;
}
