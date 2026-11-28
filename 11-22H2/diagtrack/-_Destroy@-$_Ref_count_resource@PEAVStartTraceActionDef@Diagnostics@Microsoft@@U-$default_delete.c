/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVStartTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTraceActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x1802480C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::StartTraceActionDef *,std::default_delete<Microsoft::Diagnostics::StartTraceActionDef>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::StartTraceActionDef>::operator()(a1, *(_QWORD *)(a1 + 16));
}
