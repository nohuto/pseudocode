/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x1802AA010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::ETWTriggerDef *,std::default_delete<Microsoft::Diagnostics::ETWTriggerDef>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::ETWTriggerDef>::operator()(a1, *(_QWORD *)(a1 + 16));
}
