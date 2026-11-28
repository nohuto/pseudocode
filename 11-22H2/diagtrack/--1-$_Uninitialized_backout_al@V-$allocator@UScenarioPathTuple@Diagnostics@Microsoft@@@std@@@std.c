/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800FBD40
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::ScenarioPathTuple_std::allocator_Microsoft::Diagnostics::ScenarioPathTuple___::_Assign_range_Microsoft::Diagnostics::ScenarioPathTuple____::_1_::dtor$0 @ 0x18036078E (_std--vector_Microsoft--Diagnostics--ScenarioPathTuple_std--allocator_Microsoft--Di_ea_18036078E.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>::~_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>(
        __int64 *a1)
{
  __int64 v1; // rdi
  __int64 i; // rbx

  v1 = a1[1];
  for ( i = *a1; i != v1; i += 40LL )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(i + 8));
}
