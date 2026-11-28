/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800E631C
 * Callers:
 *     _std::_Uninitialized_copy_Microsoft::Diagnostics::XboxUser___std::allocator_Microsoft::Diagnostics::XboxUser____::_1_::dtor$0 @ 0x18036214B (_std--_Uninitialized_copy_Microsoft--Diagnostics--XboxUser___std--allocator_Microsoft--Diagnosti.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::PropertyKey>>::~_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::PropertyKey>>(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties **a1)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v1; // rdi
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *i; // rbx

  v1 = a1[1];
  for ( i = *a1; i != v1; i = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)i + 40) )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(i);
}
