/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x18023E0A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *,std::default_delete<Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef>::operator()(a1, *(_QWORD *)(a1 + 16));
}
