/*
 * XREFs of ??R?$default_delete@VToggleTraceActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVToggleTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x18016697C
 * Callers:
 *     ??1?$unique_ptr@VToggleTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VToggleTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180245E88 (--1-$unique_ptr@VToggleTraceActionDef@Diagnostics@Microsoft@@U-$default_delete@VToggleTraceActio.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVToggleTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VToggleTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180246FE0 (-_Destroy@-$_Ref_count_resource@PEAVToggleTraceActionDef@Diagnostics@Microsoft@@U-$default_delet.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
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
