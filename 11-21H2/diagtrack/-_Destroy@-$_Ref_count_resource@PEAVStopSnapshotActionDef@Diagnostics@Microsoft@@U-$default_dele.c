/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x18023E1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::StopSnapshotActionDef *,std::default_delete<Microsoft::Diagnostics::StopSnapshotActionDef>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::StopSnapshotActionDef>::operator()(a1, *(_QWORD *)(a1 + 16));
}
