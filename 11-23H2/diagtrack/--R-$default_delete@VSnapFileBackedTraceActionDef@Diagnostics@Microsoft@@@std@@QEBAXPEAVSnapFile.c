/*
 * XREFs of ??R?$default_delete@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x180166900
 * Callers:
 *     ??1?$unique_ptr@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180245D08 (--1-$unique_ptr@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@U-$default_delete@VSnapFile.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180246E60 (-_Destroy@-$_Ref_count_resource@PEAVSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@U-$defau.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::SnapFileBackedTraceActionDef>::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
  return result;
}
