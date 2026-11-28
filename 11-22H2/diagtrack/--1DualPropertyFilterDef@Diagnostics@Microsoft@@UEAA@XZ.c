/*
 * XREFs of ??1DualPropertyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800260C0
 * Callers:
 *     ??_GDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180026080 (--_GDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18002636C (-_Tidy@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::~DualPropertyFilterDef(
        Microsoft::Diagnostics::DualPropertyFilterDef *this)
{
  std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy((char *)this + 312);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + 280));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + 248));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + 216));
  std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy((char *)this + 168);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + 136));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + 104));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + 72));
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::DualPropertyFilterDef *)((char *)this + 24));
}
