/*
 * XREFs of ??R?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@Z @ 0x1801668C8
 * Callers:
 *     ??1?$unique_ptr@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180245DC8 (--1-$unique_ptr@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VSta.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180246F20 (-_Destroy@-$_Ref_count_resource@PEAVStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef>::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
  return result;
}
