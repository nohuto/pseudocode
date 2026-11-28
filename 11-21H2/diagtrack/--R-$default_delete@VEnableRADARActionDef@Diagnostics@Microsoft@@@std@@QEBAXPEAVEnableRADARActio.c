/*
 * XREFs of ??R?$default_delete@VEnableRADARActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVEnableRADARActionDef@Diagnostics@Microsoft@@@Z @ 0x180177718
 * Callers:
 *     ??1?$unique_ptr@VEnableRADARActionDef@Diagnostics@Microsoft@@U?$default_delete@VEnableRADARActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023CF80 (--1-$unique_ptr@VEnableRADARActionDef@Diagnostics@Microsoft@@U-$default_delete@VEnableRADARActio.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVEnableRADARActionDef@Diagnostics@Microsoft@@U?$default_delete@VEnableRADARActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x18023E000 (-_Destroy@-$_Ref_count_resource@PEAVEnableRADARActionDef@Diagnostics@Microsoft@@U-$default_delet.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::EnableRADARActionDef>::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
  return result;
}
