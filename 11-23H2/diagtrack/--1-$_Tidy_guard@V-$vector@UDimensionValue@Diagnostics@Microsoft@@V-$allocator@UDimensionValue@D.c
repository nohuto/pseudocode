/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x18029E4E8
 * Callers:
 *     ??$_Construct_n@AEBQEAUDimensionValue@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUDimensionValue@Diagnostics@Microsoft@@1@Z @ 0x18029CBA8 (--$_Construct_n@AEBQEAUDimensionValue@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UDimensionValu.c)
 *     _std::vector_Microsoft::Diagnostics::DimensionValue_std::allocator_Microsoft::Diagnostics::DimensionValue___::_Construct_n_Microsoft::Diagnostics::DimensionValue___const_&_Microsoft::Diagnostics::DimensionValue___const_&__::_1_::dtor$0 @ 0x180364514 (_std--vector_Microsoft--Diagnostics--DimensionValue_std--allocator_Microsoft--Diagn_ea_180364514.c)
 * Callees:
 *     ?_Tidy@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180286C5C (-_Tidy@-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Diagnostics@.c)
 */

void __fastcall std::_Tidy_guard<std::vector<Microsoft::Diagnostics::DimensionValue>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::DimensionValue>>(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<Microsoft::Diagnostics::DimensionValue>::_Tidy(v1);
}
