/*
 * XREFs of ?_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ @ 0x1803A2B6C
 * Callers:
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1803A1488 (-_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DetectUserChanges@CMVPEditControl@@AEAAJXZ @ 0x18039D8F8 (-_DetectUserChanges@CMVPEditControl@@AEAAJXZ.c)
 *     ?_InIMEComposition@CMVPEditControl@@AEAAHXZ @ 0x18039F844 (-_InIMEComposition@CMVPEditControl@@AEAAHXZ.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1803A2C54 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 *     ?_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ @ 0x1803A2DF4 (-_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ.c)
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
