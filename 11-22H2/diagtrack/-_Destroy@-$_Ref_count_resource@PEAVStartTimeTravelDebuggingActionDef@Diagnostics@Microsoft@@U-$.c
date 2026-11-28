/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x1802480A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef *,std::default_delete<Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef>::operator()(
           a1,
           *(_QWORD *)(a1 + 16));
}
