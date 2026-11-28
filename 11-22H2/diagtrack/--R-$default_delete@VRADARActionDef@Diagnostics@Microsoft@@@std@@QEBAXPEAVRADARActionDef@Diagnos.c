/*
 * XREFs of ??R?$default_delete@VRADARActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVRADARActionDef@Diagnostics@Microsoft@@@Z @ 0x180166F50
 * Callers:
 *     ??1?$unique_ptr@VRADARActionDef@Diagnostics@Microsoft@@U?$default_delete@VRADARActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180246E28 (--1-$unique_ptr@VRADARActionDef@Diagnostics@Microsoft@@U-$default_delete@VRADARActionDef@Diagnos.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVRADARActionDef@Diagnostics@Microsoft@@U?$default_delete@VRADARActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180247F80 (-_Destroy@-$_Ref_count_resource@PEAVRADARActionDef@Diagnostics@Microsoft@@U-$default_delete@VRAD.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::RADARActionDef>::operator()(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
  return result;
}
