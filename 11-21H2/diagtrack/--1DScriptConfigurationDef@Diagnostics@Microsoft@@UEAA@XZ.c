/*
 * XREFs of ??1DScriptConfigurationDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802446C8
 * Callers:
 *     ??_EDScriptConfigurationDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802447F0 (--_EDScriptConfigurationDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801AA24C (-_Tidy@-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Diagnostics@Mi.c)
 */

void __fastcall Microsoft::Diagnostics::DScriptConfigurationDef::~DScriptConfigurationDef(char **this)
{
  std::vector<Microsoft::Diagnostics::TargetingRule>::_Tidy((__int64)(this + 11));
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(this + 7);
  *this = (char *)&Microsoft::Diagnostics::IConfigurationDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 2));
}
