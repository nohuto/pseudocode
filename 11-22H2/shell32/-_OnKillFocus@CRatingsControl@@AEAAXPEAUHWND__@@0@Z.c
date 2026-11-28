/*
 * XREFs of ?_OnKillFocus@CRatingsControl@@AEAAXPEAUHWND__@@0@Z @ 0x1804C9F34
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804C9790 (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z @ 0x1804CA4B4 (-_SetDesiredState@CRatingsControl@@AEAAXHH@Z.c)
 */

void __fastcall CRatingsControl::_OnKillFocus(CRatingsControl *this, HWND a2, HWND a3)
{
  *((_DWORD *)this + 68) = 0;
  CRatingsControl::_SetDesiredState(this, 0, 4);
  if ( !*((_DWORD *)this + 38) )
    IUnknown_OnFocusChangeIS(
      *((_QWORD *)this + 10),
      ((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
      0LL);
}
