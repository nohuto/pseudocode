/*
 * XREFs of ?_OnBaseMouseMove@CPropertyControlBase@@AEAAXPEAUHWND__@@HHI@Z
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z
 *     __security_check_cookie
 */

void __fastcall CPropertyControlBase::_OnBaseMouseMove(CPropertyControlBase *this, HWND a2)
{
  bool v2; // zf
  tagTRACKMOUSEEVENT EventTrack; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 58) == 0;
  *((_DWORD *)this + 70) = 1;
  if ( v2 )
  {
    *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = 2;
    EventTrack.hwndTrack = a2;
    *((_DWORD *)this + 58) = TrackMouseEvent(&EventTrack);
  }
  CPropertyControlBase::_SetDesiredState(this, 2u, 2);
}
