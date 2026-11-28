/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVSnapRADARActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapRADARActionDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x180248000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::SnapRADARActionDef *,std::default_delete<Microsoft::Diagnostics::SnapRADARActionDef>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::SnapRADARActionDef>::operator()(a1, *(_QWORD *)(a1 + 16));
}
