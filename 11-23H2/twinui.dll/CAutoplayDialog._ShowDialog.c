/*
 * XREFs of ?_ShowDialog@CAutoplayDialog@@AEAAJXZ
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z
 * Callees:
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ
 *     ?SetDetailTextContentType@CAutoPlayHandlerChooser@@MEAAJPEBG@Z
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 */

__int64 __fastcall CAutoplayDialog::_ShowDialog(CAutoplayDialog *this)
{
  int v2; // edi
  int v3; // eax
  void *v4; // rcx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[1].Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control[1].Logger, 0x12u, (__int64)&WPP_e749d865168d34635d0bc124a43c07cf_Traceguids);
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)this + 52) + 72LL))(*((_QWORD *)this + 52), &pv);
  if ( v2 >= 0 )
  {
    if ( !*((_DWORD *)this + 97) )
    {
      CAutoPlayHandlerChooser::SetDetailTextContentType((LPVOID *)this, (const unsigned __int16 *)pv);
    }
    v3 = *((_DWORD *)this + 88);
    if ( (v3 & 0x100) != 0 || v3 == 0x8000 )
    {
      *((_DWORD *)this + 82) |= 0xCu;
    }
    else if ( (v3 & 1) != 0
           || (unsigned int)SHWindowsPolicy((__int64)&POLID_DontSetAutoplayCheckbox) && !*((_DWORD *)this + 97)
           || *((_DWORD *)this + 99) )
    {
      *((_DWORD *)this + 82) |= 8u;
    }
    v4 = pv;
    *((_DWORD *)this + 74) = (*((_DWORD *)this + 82) & 8) == 0;
    CoTaskMemFree(v4);
  }
  CAutoPlayHandlerChooser::ShowBanner(this, 1);
  CAutoplayDialog::_TryShowUI(this);
  return (unsigned int)v2;
}
