/*
 * XREFs of ??1AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023EC68
 * Callers:
 *     ??_EAgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18023F650 (--_EAgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180092C5C (--1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18012ED2C (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 */

void __fastcall Microsoft::Diagnostics::AgentEscalationScenarioDef::~AgentEscalationScenarioDef(
        Microsoft::Diagnostics::AgentEscalationScenarioDef *this)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)this + 696);
  Microsoft::Diagnostics::ScenarioDef::~ScenarioDef((Microsoft::Diagnostics::AgentEscalationScenarioDef *)((char *)this + 16));
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
}
