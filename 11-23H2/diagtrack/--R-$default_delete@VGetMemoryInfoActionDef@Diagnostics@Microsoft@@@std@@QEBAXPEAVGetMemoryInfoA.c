/*
 * XREFs of ??R?$default_delete@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVGetMemoryInfoActionDef@Diagnostics@Microsoft@@@Z @ 0x180166B08
 * Callers:
 *     ??1?$unique_ptr@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180245C68 (--1-$unique_ptr@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@U-$default_delete@VGetMemoryInfoA.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVGetMemoryInfoActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180246DC0 (-_Destroy@-$_Ref_count_resource@PEAVGetMemoryInfoActionDef@Diagnostics@Microsoft@@U-$default_del.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::GetMemoryInfoActionDef>::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
  return result;
}
