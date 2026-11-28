/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVSetRegKeyActionDef@Diagnostics@Microsoft@@U?$default_delete@VSetRegKeyActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x18023E080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::SetRegKeyActionDef *,std::default_delete<Microsoft::Diagnostics::SetRegKeyActionDef>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::SetRegKeyActionDef>::operator()(a1, *(_QWORD *)(a1 + 16));
}
