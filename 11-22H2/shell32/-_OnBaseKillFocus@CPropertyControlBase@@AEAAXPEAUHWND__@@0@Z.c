/*
 * XREFs of ?_OnBaseKillFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z @ 0x18050C478
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18050CE40 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x18050CAAC (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 */

void __fastcall CPropertyControlBase::_OnBaseKillFocus(CPropertyControlBase *this, HWND a2, HWND a3)
{
  CPropertyControlBase::_SetDesiredState(this, 0, 8);
  if ( !IsChild(a2, a3) && a3 != *((HWND *)this + 15) )
  {
    InvalidateRect(a2, 0LL, 1);
    CPropertyControlBase::_SetDesiredState(this, 0, 4);
    if ( !*((_DWORD *)this + 25) )
      IUnknown_OnFocusChangeIS(
        *((_QWORD *)this + 1),
        ((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
        0LL);
  }
}
