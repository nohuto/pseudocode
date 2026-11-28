/*
 * XREFs of ??1FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x18024A4B0
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VFilterFunction@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18024B590 (-_Destroy@-$_Ref_count_obj2@VFilterFunction@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015D68C (--1DeferredWorkState@FilterFunction@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::FilterFunction::~FilterFunction(wil::details **this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 31));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 27));
  Microsoft::Diagnostics::FilterFunction::DeferredWorkState::~DeferredWorkState(this + 6);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)(this + 2));
}
