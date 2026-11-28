/*
 * XREFs of ?_OnSetFocus@CRatingsControl@@AEAAXPEAUHWND__@@0@Z @ 0x1804C9C2C
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804C9100 (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z @ 0x1804C9E24 (-_SetDesiredState@CRatingsControl@@AEAAXHH@Z.c)
 */

void __fastcall CRatingsControl::_OnSetFocus(CRatingsControl *this, HWND a2, HWND a3)
{
  bool v3; // zf

  v3 = *((_DWORD *)this + 38) == 0;
  *((_DWORD *)this + 68) = 1;
  if ( v3 )
  {
    CRatingsControl::_SetDesiredState(this, 4, 4);
    IUnknown_OnFocusChangeIS(
      *((_QWORD *)this + 10),
      ((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
      1LL);
  }
}
