/*
 * XREFs of ??R?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVSnapSnapshotActionDef@Diagnostics@Microsoft@@@Z @ 0x1801673A0
 * Callers:
 *     ??1?$unique_ptr@VSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180246EC8 (--1-$unique_ptr@VSnapSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VSnapSnapshotAct.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180248020 (-_Destroy@-$_Ref_count_resource@PEAVSnapSnapshotActionDef@Diagnostics@Microsoft@@U-$default_dele.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::SnapSnapshotActionDef>::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
  return result;
}
