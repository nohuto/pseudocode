/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVStartImpersonationActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartImpersonationActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180248060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::StartImpersonationActionDef *,std::default_delete<Microsoft::Diagnostics::StartImpersonationActionDef>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::StartImpersonationActionDef>::operator()(a1, *(_QWORD *)(a1 + 16));
}
