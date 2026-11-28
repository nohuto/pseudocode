/*
 * XREFs of ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x180197E44
 * Callers:
 *     ?_Tidy@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801AC9AC (-_Tidy@-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Diagnostics@Mi.c)
 *     ??$_Construct_n@AEBQEAUTargetingRule@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUTargetingRule@Diagnostics@Microsoft@@1@Z @ 0x180234B68 (--$_Construct_n@AEBQEAUTargetingRule@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UTargetingRule@.c)
 *     ??$_Construct_n@PEBUTargetingRule@Diagnostics@Microsoft@@PEBU123@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K$$QEAPEBUTargetingRule@Diagnostics@Microsoft@@1@Z @ 0x180234C0C (--$_Construct_n@PEBUTargetingRule@Diagnostics@Microsoft@@PEBU123@@-$vector@UTargetingRule@Diagno.c)
 *     ??$_Emplace_reallocate@UTargetingRule@Diagnostics@Microsoft@@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUTargetingRule@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180234FEC (--$_Emplace_reallocate@UTargetingRule@Diagnostics@Microsoft@@@-$vector@UTargetingRule@Diagnostic.c)
 *     ??$_Uninitialized_move@PEAUTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x18023552C (--$_Uninitialized_move@PEAUTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Diag.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180235798 (--1-$_Uninitialized_backout_al@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QE.c)
 *     _std::vector_Microsoft::Diagnostics::TargetingRule_std::allocator_Microsoft::Diagnostics::TargetingRule___::_Emplace_reallocate_Microsoft::Diagnostics::TargetingRule__::_1_::catch$4 @ 0x180360CD5 (_std--vector_Microsoft--Diagnostics--TargetingRule_std--allocator_Microsoft--Diagno_ea_180360CD5.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v3 + 8));
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
}
