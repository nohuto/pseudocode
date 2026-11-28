/*
 * XREFs of ??_EAgentScenarioObjectStorage@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019FB10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019EDDC (--1AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AgentScenarioObjectStorage *__fastcall Microsoft::Diagnostics::AgentScenarioObjectStorage::`vector deleting destructor'(
        Microsoft::Diagnostics::AgentScenarioObjectStorage *this,
        char a2)
{
  Microsoft::Diagnostics::AgentScenarioObjectStorage::~AgentScenarioObjectStorage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
