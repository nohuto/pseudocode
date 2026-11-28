/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVRADARActionDef@Diagnostics@Microsoft@@U?$default_delete@VRADARActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180246E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::RADARActionDef *,std::default_delete<Microsoft::Diagnostics::RADARActionDef>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::RADARActionDef>::operator()(a1, *(_QWORD *)(a1 + 16));
}
