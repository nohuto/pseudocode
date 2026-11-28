/*
 * XREFs of ?_Destroy@?$_Ref_count_resource@PEAVETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x18026E3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_resource<Microsoft::Diagnostics::ETWConsumer *,std::default_delete<Microsoft::Diagnostics::ETWConsumer>>::_Destroy(
        __int64 a1)
{
  return std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()(
           a1,
           *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 16));
}
