/*
 * XREFs of ??R?$default_delete@VStartImpersonationActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStartImpersonationActionDef@Diagnostics@Microsoft@@@Z @ 0x1801664A4
 * Callers:
 *     ??1?$unique_ptr@VStartImpersonationActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartImpersonationActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180245D88 (--1-$unique_ptr@VStartImpersonationActionDef@Diagnostics@Microsoft@@U-$default_delete@VStartImpe.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVStartImpersonationActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartImpersonationActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180246EE0 (-_Destroy@-$_Ref_count_resource@PEAVStartImpersonationActionDef@Diagnostics@Microsoft@@U-$defaul.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::StartImpersonationActionDef>::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
  return result;
}
