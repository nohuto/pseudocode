/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180235718
 * Callers:
 *     ??$_Construct_n@AEBQEAUTargetingRule@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUTargetingRule@Diagnostics@Microsoft@@1@Z @ 0x180234B68 (--$_Construct_n@AEBQEAUTargetingRule@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UTargetingRule@.c)
 *     ??$_Construct_n@PEBUTargetingRule@Diagnostics@Microsoft@@PEBU123@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K$$QEAPEBUTargetingRule@Diagnostics@Microsoft@@1@Z @ 0x180234C0C (--$_Construct_n@PEBUTargetingRule@Diagnostics@Microsoft@@PEBU123@@-$vector@UTargetingRule@Diagno.c)
 *     _std::vector_Microsoft::Diagnostics::TargetingRule_std::allocator_Microsoft::Diagnostics::TargetingRule___::_Construct_n_Microsoft::Diagnostics::TargetingRule_const___Microsoft::Diagnostics::TargetingRule_const____::_1_::dtor$0 @ 0x180360C76 (_std--vector_Microsoft--Diagnostics--TargetingRule_std--allocator_Microsoft--Diagnostics--Target.c)
 * Callees:
 *     ?_Tidy@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801AC9AC (-_Tidy@-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Diagnostics@Mi.c)
 */

void __fastcall std::_Tidy_guard<std::vector<Microsoft::Diagnostics::TargetingRule>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::TargetingRule>>(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<Microsoft::Diagnostics::TargetingRule>::_Tidy(v1);
}
