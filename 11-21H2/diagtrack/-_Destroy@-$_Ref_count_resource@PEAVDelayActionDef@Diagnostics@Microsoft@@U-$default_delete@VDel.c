/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVDelayActionDef@Diagnostics@Microsoft@@U?$default_delete@VDelayActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x18023DFE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::DelayActionDef *,std::default_delete<Microsoft::Diagnostics::DelayActionDef>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::DelayActionDef>::operator()(a1, *(_QWORD *)(a1 + 16));
}
