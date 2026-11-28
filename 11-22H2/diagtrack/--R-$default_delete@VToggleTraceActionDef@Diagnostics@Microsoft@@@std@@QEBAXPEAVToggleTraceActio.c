/*
 * XREFs of ??R?$default_delete@VToggleTraceActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVToggleTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x1801670AC
 * Callers:
 *     ??1?$unique_ptr@VToggleTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VToggleTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180247008 (--1-$unique_ptr@VToggleTraceActionDef@Diagnostics@Microsoft@@U-$default_delete@VToggleTraceActio.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVToggleTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VToggleTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180248160 (-_Destroy@-$_Ref_count_resource@PEAVToggleTraceActionDef@Diagnostics@Microsoft@@U-$default_delet.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::ToggleTraceActionDef>::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
  return result;
}
