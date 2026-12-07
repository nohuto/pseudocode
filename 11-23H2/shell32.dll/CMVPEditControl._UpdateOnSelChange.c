/*
 * XREFs of ?_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ
 * Callers:
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z
 * Callees:
 *     ?_DetectUserChanges@CMVPEditControl@@AEAAJXZ
 *     ?_InIMEComposition@CMVPEditControl@@AEAAHXZ
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ
 *     ?_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CMVPEditControl::_UpdateOnSelChange(CMVPEditControl *this)
{
  char v1; // al

  v1 = *((_BYTE *)this + 704);
  if ( (v1 & 3) == 0 )
  {
    *((_BYTE *)this + 704) = v1 | 2;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 144LL))(*((_QWORD *)this + 50), 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 50) + 160LL))(*((_QWORD *)this + 50));
    CMVPEditControl::_DetectUserChanges(this);
    if ( !CMVPEditControl::_InIMEComposition((HWND *)this) )
    {
      CMVPEditControl::_UpdatePromptString((HWND *)this);
    }
    if ( (*((_BYTE *)this + 704) & 0x20) == 0 )
    {
      CMVPEditControl::_UpdateToMCComplete((LPVOID *)this);
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 50) + 168LL))(*((_QWORD *)this + 50));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 152LL))(*((_QWORD *)this + 50), 0LL);
    *((_BYTE *)this + 704) &= ~2u;
  }
}
