/*
 * XREFs of ??R?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopSnapshotActionDef@Diagnostics@Microsoft@@@Z @ 0x180166D04
 * Callers:
 *     ??1?$unique_ptr@VStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180246FA8 (--1-$unique_ptr@VStopSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VStopSnapshotAct.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180248100 (-_Destroy@-$_Ref_count_resource@PEAVStopSnapshotActionDef@Diagnostics@Microsoft@@U-$default_dele.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::StopSnapshotActionDef>::operator()(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
  return result;
}
