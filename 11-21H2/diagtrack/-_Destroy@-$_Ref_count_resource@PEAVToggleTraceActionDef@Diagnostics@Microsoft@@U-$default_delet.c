/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVToggleTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VToggleTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x18023E240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::ToggleTraceActionDef *,std::default_delete<Microsoft::Diagnostics::ToggleTraceActionDef>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::ToggleTraceActionDef>::operator()(a1, *(_QWORD *)(a1 + 16));
}
