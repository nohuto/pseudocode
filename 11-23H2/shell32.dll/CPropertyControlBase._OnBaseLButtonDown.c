/*
 * XREFs of ?_OnBaseLButtonDown@CPropertyControlBase@@AEAAXPEAUHWND__@@HHHI@Z
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z
 *     __security_check_cookie
 */

void __fastcall CPropertyControlBase::_OnBaseLButtonDown(CPropertyControlBase *this, HWND a2)
{
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  GetClientRect(a2, &Rect);
  if ( (*((_BYTE *)this + 144) & 2) == 0 )
  {
    CPropertyControlBase::_SetDesiredState(this, 0xEu, 14);
  }
}
