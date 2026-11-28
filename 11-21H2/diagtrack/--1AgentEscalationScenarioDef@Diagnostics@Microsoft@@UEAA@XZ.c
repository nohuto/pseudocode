/*
 * XREFs of ??1AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180234A5C
 * Callers:
 *     ??_EAgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180235530 (--_EAgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18001CD90 (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ??1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CC910 (--1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AgentEscalationScenarioDef::~AgentEscalationScenarioDef(
        Microsoft::Diagnostics::AgentEscalationScenarioDef *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9

  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)this + 608);
  Microsoft::Diagnostics::ScenarioDef::~ScenarioDef(
    (Microsoft::Diagnostics::AgentEscalationScenarioDef *)((char *)this + 16),
    v2,
    v3,
    v4);
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
}
