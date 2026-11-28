/*
 * XREFs of ??R?$default_delete@VDelayActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVDelayActionDef@Diagnostics@Microsoft@@@Z @ 0x180167A44
 * Callers:
 *     ??1?$unique_ptr@VDelayActionDef@Diagnostics@Microsoft@@U?$default_delete@VDelayActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180245C28 (--1-$unique_ptr@VDelayActionDef@Diagnostics@Microsoft@@U-$default_delete@VDelayActionDef@Diagnos.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVDelayActionDef@Diagnostics@Microsoft@@U?$default_delete@VDelayActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180246D80 (-_Destroy@-$_Ref_count_resource@PEAVDelayActionDef@Diagnostics@Microsoft@@U-$default_delete@VDel.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::DelayActionDef>::operator()(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
  return result;
}
