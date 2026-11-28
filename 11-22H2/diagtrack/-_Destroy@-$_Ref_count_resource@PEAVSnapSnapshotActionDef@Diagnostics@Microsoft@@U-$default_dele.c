/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180248020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::SnapSnapshotActionDef *,std::default_delete<Microsoft::Diagnostics::SnapSnapshotActionDef>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::SnapSnapshotActionDef>::operator()(a1, *(_QWORD *)(a1 + 16));
}
