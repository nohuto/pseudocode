/*
 * XREFs of ?_OnMCComplete@CMVPEditControl@@AEAAJXZ
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_CanShowMCComplete@CMVPEditControl@@AEAAJXZ
 *     ?_EnsureMCComplete@CMVPEditControl@@AEAAJXZ
 *     ?_HideMCComplete@CMVPEditControl@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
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
      CanShowMCComplete = CMVPEditControl::_EnsureMCComplete(this);
      if ( CanShowMCComplete < 0 )
      {
        goto LABEL_5;
      }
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
      {
LABEL_5:
        CMVPEditControl::_HideMCComplete(this);
      }
    }
  }
  *((_BYTE *)this + 704) &= ~2u;
  *((_BYTE *)this + 704) |= v1 & 2;
  return (unsigned int)CanShowMCComplete;
}
