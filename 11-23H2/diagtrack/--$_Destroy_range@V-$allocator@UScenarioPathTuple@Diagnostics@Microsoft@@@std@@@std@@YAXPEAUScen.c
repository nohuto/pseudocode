/*
 * XREFs of ??$_Destroy_range@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@0@@Z @ 0x1800F2594
 * Callers:
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005DCF4 (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioPathTuple@Diagnostics@Microsoft@@_K1@Z @ 0x1800C0C80 (-_Change_array@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTupl.c)
 *     ?_Tidy@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18015BE68 (-_Tidy@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTuple@Diagno.c)
 *     ??$_Assign_range@PEAUScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@0Uforward_iterator_tag@1@@Z @ 0x18022D908 (--$_Assign_range@PEAUScenarioPathTuple@Diagnostics@Microsoft@@@-$vector@UScenarioPathTuple@Diagn.c)
 *     ?_Clear_and_reserve_geometric@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1802319B8 (-_Clear_and_reserve_geometric@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@US.c)
 *     ??1DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180253F20 (--1DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _std::vector_Microsoft::Diagnostics::ScenarioPathTuple_std::allocator_Microsoft::Diagnostics::ScenarioPathTuple___::_Emplace_reallocate_Microsoft::Diagnostics::ScenarioPathTuple__::_1_::catch$9 @ 0x18034D6B3 (_std--vector_Microsoft--Diagnostics--ScenarioPathTuple_std--allocator_Microsoft--Diagnostics--Sc.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>(__int64 a1, __int64 a2)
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
