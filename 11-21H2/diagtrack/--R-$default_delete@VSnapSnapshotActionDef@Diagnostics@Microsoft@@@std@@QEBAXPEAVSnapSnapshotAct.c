/*
 * XREFs of ??R?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVSnapSnapshotActionDef@Diagnostics@Microsoft@@@Z @ 0x180177BB8
 * Callers:
 *     ??1?$unique_ptr@VSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023D080 (--1-$unique_ptr@VSnapSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VSnapSnapshotAct.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x18023E100 (-_Destroy@-$_Ref_count_resource@PEAVSnapSnapshotActionDef@Diagnostics@Microsoft@@U-$default_dele.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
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
