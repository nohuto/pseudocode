/*
 * XREFs of ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x18020786C
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802085C0 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetRect@BadgeWindow@@UEAA?AUCRect@Geometry@@XZ @ 0x1802071F0 (-GetRect@BadgeWindow@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z @ 0x180208170 (-SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z.c)
 */

void __fastcall BadgeWindow::OnMouseMove(BadgeWindow *this, const struct Geometry::CPoint *a2)
{
  int v4; // ebx
  int v5; // ebx
  char v6; // al
  int v7; // eax
  __int64 v8; // rcx
  HWND v9; // rax
  BOOL v10; // eax
  HWND v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+30h] [rbp-30h] BYREF

  if ( *((_BYTE *)this + 120) )
  {
    if ( *((_BYTE *)this + 112)
      || ((v4 = abs32(*((_DWORD *)this + 31) - *(_DWORD *)a2), v4 > GetSystemMetrics(68))
       || (v5 = abs32(*((_DWORD *)this + 32) - *((_DWORD *)a2 + 1)), v5 > GetSystemMetrics(69))
        ? (v6 = 1)
        : (v6 = 0),
          (*((_BYTE *)this + 112) = v6) != 0) )
    {
      BadgeWindow::GetRect((__int64)this, (__int64)&v12);
      v7 = *(_DWORD *)a2 - *((_DWORD *)this + 31);
      v8 = *((_QWORD *)this + 4);
      LODWORD(v12) = v7 + v12;
      DWORD2(v12) += v7;
      *(_OWORD *)&EventTrack.cbSize = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int128 *, tagTRACKMOUSEEVENT *))(*(_QWORD *)v8 + 24LL))(
             v8,
             &v12,
             &EventTrack) >= 0 )
        v12 = *(_OWORD *)&EventTrack.cbSize;
      BadgeWindow::SetRectInternal(this, (const struct Geometry::CRect *)&v12);
    }
  }
  else if ( !*((_BYTE *)this + 121) )
  {
    EventTrack.cbSize = 24;
    *(&EventTrack.dwHoverTime + 1) = 0;
    v9 = (HWND)*((_QWORD *)this + 3);
    EventTrack.dwHoverTime = 0;
    EventTrack.hwndTrack = v9;
    EventTrack.dwFlags = 2;
    v10 = TrackMouseEvent(&EventTrack);
    v11 = (HWND)*((_QWORD *)this + 3);
    *((_BYTE *)this + 121) = v10;
    InvalidateRect(v11, 0LL, 0);
  }
}
