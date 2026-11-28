/*
 * XREFs of ?_Incref@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAXXZ @ 0x1801DA674
 * Callers:
 *     _lambda_66d653b1f037f06fbcb2c9315adf382c_::operator() @ 0x1801DC77C (_lambda_66d653b1f037f06fbcb2c9315adf382c_--operator().c)
 *     _lambda_fe50cb7d63a6093cf831670974ee8cd7_::operator() @ 0x1801DC848 (_lambda_fe50cb7d63a6093cf831670974ee8cd7_--operator().c)
 * Callees:
 *     ?_Incref@_Ref_count_base@std@@QEAAXXZ @ 0x1800CF2D0 (-_Incref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ptr_base<Microsoft::Diagnostics::Metadata>::_Incref(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    std::_Ref_count_base::_Incref(*(std::_Ref_count_base **)(a1 + 8));
}
