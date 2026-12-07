/*
 * XREFs of ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?GetRect@BadgeWindow@@UEAA?AUCRect@Geometry@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall BadgeWindow::OnMouseMove(BadgeWindow *this, const struct Geometry::CPoint *a2)
{
  _DWORD *v4; // rsi
  int v5; // ebx
  int v6; // ebx
  char v7; // al
  int v8; // eax
  __int64 v9; // r8
  int *v10; // r9
  bool v11; // bl
  tagTRACKMOUSEEVENT EventTrack; // [rsp+20h] [rbp-50h] BYREF
  __int128 v13; // [rsp+40h] [rbp-30h] BYREF
  __int128 v14; // [rsp+50h] [rbp-20h] BYREF

  if ( *((_BYTE *)this + 160) )
  {
    v4 = (_DWORD *)((char *)this + 164);
    if ( *((_BYTE *)this + 152)
      || ((v5 = abs32(*v4 - *(_DWORD *)a2), v5 > GetSystemMetrics(68))
       || (v6 = abs32(*((_DWORD *)this + 42) - *((_DWORD *)a2 + 1)), v6 > GetSystemMetrics(69))
        ? (v7 = 1)
        : (v7 = 0),
          (*((_BYTE *)this + 152) = v7) != 0) )
    {
      BadgeWindow::GetRect((__int64)this, (__int64)&v13);
      v8 = *(_DWORD *)a2 - *v4;
      LODWORD(v13) = v8 + v13;
      DWORD2(v13) += v8;
      v14 = 0LL;
      *(_QWORD *)&EventTrack.cbSize = (char *)this + 32;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
        1u,
        v9,
        v10);
      EventTrack.hwndTrack = (HWND)((char *)this + 40);
      EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
      v11 = (*(int (__fastcall **)(_QWORD, __int128 *, __int128 *))(**((_QWORD **)this + 4) + 24LL))(
              *((_QWORD *)this + 4),
              &v13,
              &v14) >= 0;
      if ( this != (BadgeWindow *)-40LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)this + 1);
      }
      if ( v11 )
      {
        v13 = v14;
      }
      BadgeWindow::SetRectInternal((HWND *)this, (const struct Geometry::CRect *)&v13);
    }
  }
  else if ( !*((_BYTE *)this + 161) )
  {
    EventTrack.cbSize = 24;
    memset(&EventTrack.dwFlags, 0, 20);
    EventTrack.dwFlags = 2;
    EventTrack.hwndTrack = (HWND)*((_QWORD *)this + 3);
    *((_BYTE *)this + 161) = TrackMouseEvent(&EventTrack);
    InvalidateRect(*((HWND *)this + 3), 0LL, 0);
  }
}
