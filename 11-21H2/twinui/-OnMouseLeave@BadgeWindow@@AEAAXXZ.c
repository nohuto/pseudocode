/*
 * XREFs of ?OnMouseLeave@BadgeWindow@@AEAAXXZ @ 0x1802077FC
 * Callers:
 *     ?Hide@BadgeWindow@@UEAAJXZ @ 0x180207260 (-Hide@BadgeWindow@@UEAAJXZ.c)
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802085C0 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall BadgeWindow::OnMouseLeave(BadgeWindow *this)
{
  HWND v2; // rax
  HWND v3; // rcx
  tagTRACKMOUSEEVENT EventTrack; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 121) )
  {
    EventTrack.cbSize = 24;
    *(&EventTrack.dwHoverTime + 1) = 0;
    v2 = (HWND)*((_QWORD *)this + 3);
    EventTrack.dwHoverTime = 0;
    EventTrack.hwndTrack = v2;
    EventTrack.dwFlags = -2147483646;
    TrackMouseEvent(&EventTrack);
    v3 = (HWND)*((_QWORD *)this + 3);
    *((_BYTE *)this + 121) = 0;
    InvalidateRect(v3, 0LL, 0);
  }
}
