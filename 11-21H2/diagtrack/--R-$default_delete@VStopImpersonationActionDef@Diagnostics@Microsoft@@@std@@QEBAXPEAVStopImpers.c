/*
 * XREFs of ??R?$default_delete@VStopImpersonationActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopImpersonationActionDef@Diagnostics@Microsoft@@@Z @ 0x18017739C
 * Callers:
 *     ??1?$unique_ptr@VStopImpersonationActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopImpersonationActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023D140 (--1-$unique_ptr@VStopImpersonationActionDef@Diagnostics@Microsoft@@U-$default_delete@VStopImpers.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVStopImpersonationActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopImpersonationActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x18023E1C0 (-_Destroy@-$_Ref_count_resource@PEAVStopImpersonationActionDef@Diagnostics@Microsoft@@U-$default.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::StopImpersonationActionDef>::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
  return result;
}
