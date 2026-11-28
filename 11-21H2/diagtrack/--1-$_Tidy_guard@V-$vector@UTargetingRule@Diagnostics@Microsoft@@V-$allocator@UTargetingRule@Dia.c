/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180228EC8
 * Callers:
 *     ??$_Range_construct_or_tidy@PEBUTargetingRule@Diagnostics@Microsoft@@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEBUTargetingRule@Diagnostics@Microsoft@@0Uforward_iterator_tag@1@@Z @ 0x1802288F8 (--$_Range_construct_or_tidy@PEBUTargetingRule@Diagnostics@Microsoft@@@-$vector@UTargetingRule@Di.c)
 *     ??0?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180228D58 (--0-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Diagnostics@Micros.c)
 *     _std::vector_Microsoft::Diagnostics::TargetingRule_std::allocator_Microsoft::Diagnostics::TargetingRule___::_Range_construct_or_tidy_Microsoft::Diagnostics::TargetingRule_const____::_1_::dtor$0 @ 0x180323AA8 (_std--vector_Microsoft--Diagnostics--TargetingRule_std--allocator_Microsoft--Diagno_ea_180323AA8.c)
 *     _std::vector_Microsoft::Diagnostics::TargetingRule_std::allocator_Microsoft::Diagnostics::TargetingRule___::vector_Microsoft::Diagnostics::TargetingRule_std::allocator_Microsoft::Diagnostics::TargetingRule____::_1_::dtor$0 @ 0x180323AFA (_std--vector_Microsoft--Diagnostics--TargetingRule_std--allocator_Microsoft--Diagno_ea_180323AFA.c)
 * Callees:
 *     ?_Tidy@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801AA24C (-_Tidy@-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Diagnostics@Mi.c)
 */

void __fastcall std::_Tidy_guard<std::vector<Microsoft::Diagnostics::TargetingRule>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::TargetingRule>>(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<Microsoft::Diagnostics::TargetingRule>::_Tidy(v1);
}
