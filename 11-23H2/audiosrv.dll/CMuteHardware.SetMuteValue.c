/*
 * XREFs of ?SetMuteValue@CMuteHardware@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_qd
 */

__int64 __fastcall CMuteHardware::SetMuteValue(CMuteHardware *this, unsigned int a2)
{
  __int64 v4; // rcx

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_b59e46f8e1d3357e5cf7fea32cbfdd1a_Traceguids, this, a2);
  }
  v4 = *((_QWORD *)this + 7);
  if ( v4 )
  {
    return (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v4 + 24LL))(v4, a2, (char *)this + 68);
  }
  else
  {
    return 2147500035LL;
  }
}
