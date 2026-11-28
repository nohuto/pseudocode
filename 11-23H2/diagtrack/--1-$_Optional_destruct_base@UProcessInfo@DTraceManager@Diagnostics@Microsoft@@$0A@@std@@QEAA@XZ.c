/*
 * XREFs of ??1?$_Optional_destruct_base@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x18023457C
 * Callers:
 *     ??1?$_Optional_construct_base@UValueTypePair@@@std@@QEAA@XZ @ 0x18023462C (--1-$_Optional_construct_base@UValueTypePair@@@std@@QEAA@XZ.c)
 *     ?InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802351F8 (-InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnProcessCreated@DTraceManager@Diagnostics@Microsoft@@UEAAXUProcessKey@@@Z @ 0x1802359E0 (-OnProcessCreated@DTraceManager@Diagnostics@Microsoft@@UEAAXUProcessKey@@@Z.c)
 *     ??1IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180253FC0 (--1IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x180256720 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Optional_destruct_base<Microsoft::Diagnostics::DTraceManager::ProcessInfo,0>::~_Optional_destruct_base<Microsoft::Diagnostics::DTraceManager::ProcessInfo,0>(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *a1)
{
  if ( *((_BYTE *)a1 + 40) )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(a1);
}
