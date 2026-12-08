/*
 * XREFs of ?GetConflictCount@CConflictInterrupt@@UEAAJPEAK@Z
 * Callers:
 *     ?GetDescription@CConflictInterrupt@@UEAAJPEAPEAG@Z
 *     ?GetResolutionDescription@CConflictInterrupt@@UEAAJW4RESOLUTION_TYPE@@PEAPEAG1@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_D
 */

__int64 __fastcall CConflictInterrupt::GetConflictCount(CConflictInterrupt *this, unsigned int *a2)
{
  int v3; // edi
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 5) + 24LL))(*((_QWORD *)this + 5), &v5);
  if ( v3 >= 0 )
  {
    *a2 = v5 >> 1;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_D(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_c338701828123a41c1d482967ef21ef6_Traceguids, *a2);
  }
  return (unsigned int)v3;
}
