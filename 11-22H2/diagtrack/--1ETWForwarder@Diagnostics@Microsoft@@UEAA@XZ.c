/*
 * XREFs of ??1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F95F0
 * Callers:
 *     ??_GETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F95B0 (--_GETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     UtcSysprepGeneralize @ 0x18017C120 (UtcSysprepGeneralize.c)
 *     UtcSysprepGeneralize$dtor$3 @ 0x1803560A9 (UtcSysprepGeneralize$dtor$3.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXXZ @ 0x18014D168 (-_Tidy@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@@V-.c)
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::~ETWForwarder(Microsoft::Diagnostics::ETWForwarder *this)
{
  std::vector<std::pair<std::string,unsigned __int64>>::_Tidy((char *)this + 120);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ETWForwarder *)((char *)this + 88));
  *(_QWORD *)this = &Microsoft::Diagnostics::IForwarder::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ETWForwarder *)((char *)this + 16));
}
