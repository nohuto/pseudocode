/*
 * XREFs of ??1?$_Optional_destruct_base@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x180228EAC
 * Callers:
 *     ??1?$optional@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180228F68 (--1-$optional@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180229CA8 (-InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnProcessCreated@DTraceManager@Diagnostics@Microsoft@@UEAAXUProcessKey@@@Z @ 0x18022A4C0 (-OnProcessCreated@DTraceManager@Diagnostics@Microsoft@@UEAAXUProcessKey@@@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Optional_destruct_base<Microsoft::Diagnostics::DTraceManager::ProcessInfo,0>::~_Optional_destruct_base<Microsoft::Diagnostics::DTraceManager::ProcessInfo,0>(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *a1)
{
  if ( *((_BYTE *)a1 + 40) )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(a1);
}
