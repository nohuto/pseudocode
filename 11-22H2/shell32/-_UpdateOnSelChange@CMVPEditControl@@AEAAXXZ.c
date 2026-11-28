/*
 * XREFs of ?_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ @ 0x18042403C
 * Callers:
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x180422944 (-_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DetectUserChanges@CMVPEditControl@@AEAAJXZ @ 0x18041EC18 (-_DetectUserChanges@CMVPEditControl@@AEAAJXZ.c)
 *     ?_InIMEComposition@CMVPEditControl@@AEAAHXZ @ 0x180420BA8 (-_InIMEComposition@CMVPEditControl@@AEAAHXZ.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x180424124 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 *     ?_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ @ 0x1804242C4 (-_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ.c)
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
      CMVPEditControl::_UpdatePromptString(this);
    if ( (*((_BYTE *)this + 704) & 0x20) == 0 )
      CMVPEditControl::_UpdateToMCComplete(this);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 50) + 168LL))(*((_QWORD *)this + 50));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 152LL))(*((_QWORD *)this + 50), 0LL);
    *((_BYTE *)this + 704) &= ~2u;
  }
}
