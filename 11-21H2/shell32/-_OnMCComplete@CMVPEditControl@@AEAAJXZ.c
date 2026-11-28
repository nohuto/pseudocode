/*
 * XREFs of ?_OnMCComplete@CMVPEditControl@@AEAAJXZ @ 0x1803A0DF8
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A1838 (-_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CanShowMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18039D364 (-_CanShowMCComplete@CMVPEditControl@@AEAAJXZ.c)
 *     ?_EnsureMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18039E15C (-_EnsureMCComplete@CMVPEditControl@@AEAAJXZ.c)
 *     ?_HideMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18039F654 (-_HideMCComplete@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::_OnMCComplete(CMVPEditControl *this)
{
  char v1; // si
  int CanShowMCComplete; // edi
  __int64 v4; // rax

  v1 = *((_BYTE *)this + 704);
  *((_BYTE *)this + 704) = v1 | 2;
  CanShowMCComplete = CMVPEditControl::_CanShowMCComplete(this);
  if ( !CanShowMCComplete )
  {
    if ( *((_QWORD *)this + 82) )
    {
      CanShowMCComplete = CMVPEditControl::_EnsureMCComplete((HWND *)this);
      if ( CanShowMCComplete < 0 )
        goto LABEL_5;
      CanShowMCComplete = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 57) + 32LL))(
                            *((_QWORD *)this + 57),
                            *((_QWORD *)this + 82));
      CoTaskMemFree(*((LPVOID *)this + 81));
      v4 = *((_QWORD *)this + 82);
      *((_QWORD *)this + 82) = 0LL;
      *((_DWORD *)this + 118) = 0;
      *((_BYTE *)this + 704) &= ~0x40u;
      *((_DWORD *)this + 171) = 0;
      *((_DWORD *)this + 170) = 0;
      *((_QWORD *)this + 81) = v4;
      if ( CanShowMCComplete < 0 )
LABEL_5:
        CMVPEditControl::_HideMCComplete(this);
    }
  }
  *((_BYTE *)this + 704) &= ~2u;
  *((_BYTE *)this + 704) |= v1 & 2;
  return (unsigned int)CanShowMCComplete;
}
