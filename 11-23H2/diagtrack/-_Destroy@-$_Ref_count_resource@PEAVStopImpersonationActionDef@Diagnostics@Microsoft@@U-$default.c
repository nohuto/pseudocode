/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVStopImpersonationActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopImpersonationActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180246F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::StopImpersonationActionDef *,std::default_delete<Microsoft::Diagnostics::StopImpersonationActionDef>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::StopImpersonationActionDef>::operator()(a1, *(_QWORD *)(a1 + 16));
}
