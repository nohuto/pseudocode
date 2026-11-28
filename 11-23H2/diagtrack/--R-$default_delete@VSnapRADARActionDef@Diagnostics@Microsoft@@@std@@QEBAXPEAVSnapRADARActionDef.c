/*
 * XREFs of ??R?$default_delete@VSnapRADARActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVSnapRADARActionDef@Diagnostics@Microsoft@@@Z @ 0x1801667A4
 * Callers:
 *     ??1?$unique_ptr@VSnapRADARActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapRADARActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180245D28 (--1-$unique_ptr@VSnapRADARActionDef@Diagnostics@Microsoft@@U-$default_delete@VSnapRADARActionDef.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVSnapRADARActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapRADARActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180246E80 (-_Destroy@-$_Ref_count_resource@PEAVSnapRADARActionDef@Diagnostics@Microsoft@@U-$default_delete@.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::SnapRADARActionDef>::operator()(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
  return result;
}
