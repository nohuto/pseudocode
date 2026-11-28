/*
 * XREFs of ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x18019C3C4
 * Callers:
 *     ?_Tidy@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801AA24C (-_Tidy@-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Diagnostics@Mi.c)
 *     ??$_Emplace_reallocate@UTargetingRule@Diagnostics@Microsoft@@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUTargetingRule@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18022863C (--$_Emplace_reallocate@UTargetingRule@Diagnostics@Microsoft@@@-$vector@UTargetingRule@Diagnostic.c)
 *     ??$_Range_construct_or_tidy@PEBUTargetingRule@Diagnostics@Microsoft@@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEBUTargetingRule@Diagnostics@Microsoft@@0Uforward_iterator_tag@1@@Z @ 0x1802288F8 (--$_Range_construct_or_tidy@PEBUTargetingRule@Diagnostics@Microsoft@@@-$vector@UTargetingRule@Di.c)
 *     ??$_Uninitialized_move@PEAUTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x180228C4C (--$_Uninitialized_move@PEAUTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Diag.c)
 *     ??0?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180228D58 (--0-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Diagnostics@Micros.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180228F54 (--1-$_Uninitialized_backout_al@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QE.c)
 *     _std::vector_Microsoft::Diagnostics::TargetingRule_std::allocator_Microsoft::Diagnostics::TargetingRule___::_Emplace_reallocate_Microsoft::Diagnostics::TargetingRule__::_1_::catch$4 @ 0x180323A66 (_std--vector_Microsoft--Diagnostics--TargetingRule_std--allocator_Microsoft--Diagnostics--Target.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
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
