/*
 * XREFs of ??1AppData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014F490
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@UAppData@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180165A40 (-_Destroy@-$_Ref_count_obj2@UAppData@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AppData::~AppData(Microsoft::Diagnostics::AppData *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AppData *)((char *)this + 112));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AppData *)((char *)this + 64));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AppData *)((char *)this + 32));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(this);
}
