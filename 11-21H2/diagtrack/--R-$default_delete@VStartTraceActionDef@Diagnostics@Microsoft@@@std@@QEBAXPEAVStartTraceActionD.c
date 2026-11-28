/*
 * XREFs of ??R?$default_delete@VStartTraceActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStartTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x180177BF0
 * Callers:
 *     ??1?$unique_ptr@VStartTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023D120 (--1-$unique_ptr@VStartTraceActionDef@Diagnostics@Microsoft@@U-$default_delete@VStartTraceActionD.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVStartTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x18023E1A0 (-_Destroy@-$_Ref_count_resource@PEAVStartTraceActionDef@Diagnostics@Microsoft@@U-$default_delete.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::StartTraceActionDef>::operator()(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
  return result;
}
