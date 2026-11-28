/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180248120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef *,std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::operator()(
           a1,
           *(_QWORD *)(a1 + 16));
}
