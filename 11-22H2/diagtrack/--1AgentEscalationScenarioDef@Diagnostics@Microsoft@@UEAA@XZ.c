/*
 * XREFs of ??1AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023FDE8
 * Callers:
 *     ??_EAgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802407D0 (--_EAgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009545C (--1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18012F45C (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 */

void __fastcall Microsoft::Diagnostics::AgentEscalationScenarioDef::~AgentEscalationScenarioDef(
        Microsoft::Diagnostics::AgentEscalationScenarioDef *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9

  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)this + 696);
  Microsoft::Diagnostics::ScenarioDef::~ScenarioDef(
    (Microsoft::Diagnostics::AgentEscalationScenarioDef *)((char *)this + 16),
    v2,
    v3,
    v4);
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
}
