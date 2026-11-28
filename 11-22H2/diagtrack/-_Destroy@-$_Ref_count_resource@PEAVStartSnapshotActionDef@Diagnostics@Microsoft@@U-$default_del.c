/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180248080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::StartSnapshotActionDef *,std::default_delete<Microsoft::Diagnostics::StartSnapshotActionDef>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::StartSnapshotActionDef>::operator()(a1, *(_QWORD *)(a1 + 16));
}
