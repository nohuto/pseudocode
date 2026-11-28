/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x18029F6C8
 * Callers:
 *     ??$_Construct_n@AEBQEAUDimensionValue@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUDimensionValue@Diagnostics@Microsoft@@1@Z @ 0x18029DD88 (--$_Construct_n@AEBQEAUDimensionValue@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UDimensionValu.c)
 *     _std::vector_Microsoft::Diagnostics::DimensionValue_std::allocator_Microsoft::Diagnostics::DimensionValue___::_Construct_n_Microsoft::Diagnostics::DimensionValue___const_&_Microsoft::Diagnostics::DimensionValue___const_&__::_1_::dtor$0 @ 0x1803661D6 (_std--vector_Microsoft--Diagnostics--DimensionValue_std--allocator_Microsoft--Diagn_ea_1803661D6.c)
 * Callees:
 *     ?_Tidy@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180287E0C (-_Tidy@-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Diagnostics@.c)
 */

void __fastcall std::_Tidy_guard<std::vector<Microsoft::Diagnostics::DimensionValue>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::DimensionValue>>(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<Microsoft::Diagnostics::DimensionValue>::_Tidy(v1);
}
