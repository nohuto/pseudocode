/*
 * XREFs of ??1FilterVar@Diagnostics@Microsoft@@QEAA@XZ @ 0x180159060
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VFilterVar@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180166F90 (-_Destroy@-$_Ref_count_obj2@VFilterVar@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::FilterVar::~FilterVar(Microsoft::Diagnostics::FilterVar *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::FilterVar *)((char *)this + 48));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)this + 16);
}
