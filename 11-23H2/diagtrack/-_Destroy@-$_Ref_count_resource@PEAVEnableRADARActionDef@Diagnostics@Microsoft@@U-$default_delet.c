/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVEnableRADARActionDef@Diagnostics@Microsoft@@U?$default_delete@VEnableRADARActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180246DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::EnableRADARActionDef *,std::default_delete<Microsoft::Diagnostics::EnableRADARActionDef>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::EnableRADARActionDef>::operator()(a1, *(_QWORD *)(a1 + 16));
}
