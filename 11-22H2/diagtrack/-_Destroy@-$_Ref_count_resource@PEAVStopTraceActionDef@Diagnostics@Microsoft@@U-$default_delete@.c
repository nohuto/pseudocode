/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVStopTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180248140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::StopTraceActionDef *,std::default_delete<Microsoft::Diagnostics::StopTraceActionDef>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::StopTraceActionDef>::operator()(a1, *(_QWORD *)(a1 + 16));
}
