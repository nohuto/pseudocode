/*
 * XREFs of ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_InIMEComposition@CMVPEditControl@@AEAAHXZ
 *     ?_RespondToTextChange@CMVPEditControl@@AEAAXXZ
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ
 *     ?_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CMVPEditControl::_OnDetectedChanges(CMVPEditControl *this)
{
  __int64 v2; // rcx

  if ( *((_DWORD *)this + 155) || *((_DWORD *)this + 154) )
  {
    *((_BYTE *)this + 704) |= 2u;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 144LL))(*((_QWORD *)this + 50), 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 50) + 160LL))(*((_QWORD *)this + 50));
    if ( !CMVPEditControl::_InIMEComposition((HWND *)this) )
    {
      if ( *((_DWORD *)this + 155) )
      {
        CMVPEditControl::_RespondToTextChange((unsigned __int16 **)this);
      }
      if ( *((_DWORD *)this + 154) )
      {
        CMVPEditControl::_GetTokenSelRange((HWND *)this, (struct _charrange *)this + 56);
      }
      CMVPEditControl::_UpdatePromptString((HWND *)this);
      CMVPEditControl::_CorrectPosLanguageOption((HWND *)this);
    }
    if ( (*((_BYTE *)this + 704) & 0x20) == 0 )
    {
      CMVPEditControl::_UpdateToMCComplete((LPVOID *)this);
    }
    v2 = *((_QWORD *)this + 50);
    *((_DWORD *)this + 155) = 0;
    *((_DWORD *)this + 154) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 168LL))(v2);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 152LL))(*((_QWORD *)this + 50), 0LL);
    *((_BYTE *)this + 704) &= ~2u;
  }
}
