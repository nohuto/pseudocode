/*
 * XREFs of ??1AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEAA@XZ @ 0x180199FBC
 * Callers:
 *     ??_EAgentScenarioObjectStorage@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019AD50 (--_EAgentScenarioObjectStorage@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentScenarioObjectStorage::~AgentScenarioObjectStorage(
        Microsoft::Diagnostics::AgentScenarioObjectStorage *this)
{
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AgentScenarioObjectStorage *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IRundownProducer::`vftable';
}
