/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVSnapTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180246EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::SnapTraceActionDef *,std::default_delete<Microsoft::Diagnostics::SnapTraceActionDef>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::SnapTraceActionDef>::operator()(a1, *(_QWORD *)(a1 + 16));
}
