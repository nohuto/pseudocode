/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVGetWNFStateActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetWNFStateActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x18023E040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::GetWNFStateActionDef *,std::default_delete<Microsoft::Diagnostics::GetWNFStateActionDef>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::GetWNFStateActionDef>::operator()(a1, *(_QWORD *)(a1 + 16));
}
