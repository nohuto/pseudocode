/*
 * XREFs of ?_OnTimer@CPropertyControlBase@@AEAAXPEAUHWND__@@_K_J@Z @ 0x18050C378
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18050C7B0 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_NeedToTrackMouse@CPropertyControlBase@@AEAAHPEAUHWND__@@@Z @ 0x18050BC74 (-_NeedToTrackMouse@CPropertyControlBase@@AEAAHPEAUHWND__@@@Z.c)
 */

void __fastcall CPropertyControlBase::_OnTimer(CPropertyControlBase *this, HWND a2, __int64 a3)
{
  tagTRACKMOUSEEVENT EventTrack; // [rsp+20h] [rbp-28h] BYREF

  if ( a3 == 1 )
  {
    if ( (unsigned int)CPropertyControlBase::_NeedToTrackMouse(this, a2) )
    {
      *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
      EventTrack.cbSize = 24;
      EventTrack.dwFlags = 2;
      EventTrack.hwndTrack = a2;
      *((_DWORD *)this + 58) = TrackMouseEvent(&EventTrack);
    }
    KillTimer(a2, *((_QWORD *)this + 34));
    *((_QWORD *)this + 34) = 0LL;
  }
}
