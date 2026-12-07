/*
 * XREFs of ?_EnsureCheckMouseTrackingTimer@CRatingsControl@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z
 * Callees:
 *     ?_NeedToTrackMouse@CRatingsControl@@AEAAHPEAUHWND__@@@Z
 */

void __fastcall CRatingsControl::_EnsureCheckMouseTrackingTimer(CRatingsControl *this, HWND a2)
{
  if ( !*((_DWORD *)this + 76) )
  {
    if ( (unsigned int)CRatingsControl::_NeedToTrackMouse(this, a2) )
    {
      *((_QWORD *)this + 37) = SetTimer(a2, 1uLL, 0x64u, 0LL);
    }
  }
}
