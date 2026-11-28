/*
 * XREFs of ??R?$default_delete@VStopTraceActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x180166F88
 * Callers:
 *     ??1?$unique_ptr@VStopTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180246FE8 (--1-$unique_ptr@VStopTraceActionDef@Diagnostics@Microsoft@@U-$default_delete@VStopTraceActionDef.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVStopTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180248140 (-_Destroy@-$_Ref_count_resource@PEAVStopTraceActionDef@Diagnostics@Microsoft@@U-$default_delete@.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::StopTraceActionDef>::operator()(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
  return result;
}
