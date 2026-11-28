/*
 * XREFs of ??_EAgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180235530
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180234A5C (--1AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AgentEscalationScenarioDef *__fastcall Microsoft::Diagnostics::AgentEscalationScenarioDef::`vector deleting destructor'(
        Microsoft::Diagnostics::AgentEscalationScenarioDef *this,
        char a2)
{
  Microsoft::Diagnostics::AgentEscalationScenarioDef::~AgentEscalationScenarioDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
