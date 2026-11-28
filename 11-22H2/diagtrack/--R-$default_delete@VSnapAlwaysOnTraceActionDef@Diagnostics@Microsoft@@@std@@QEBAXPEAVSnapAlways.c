/*
 * XREFs of ??R?$default_delete@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x1801672B4
 * Callers:
 *     ??1?$unique_ptr@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180246E68 (--1-$unique_ptr@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@U-$default_delete@VSnapAlways.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180247FC0 (-_Destroy@-$_Ref_count_resource@PEAVSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@U-$default.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef>::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
  return result;
}
