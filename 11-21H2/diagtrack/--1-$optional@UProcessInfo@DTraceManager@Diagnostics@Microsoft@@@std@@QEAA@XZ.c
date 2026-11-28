/*
 * XREFs of ??1?$optional@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180228F68
 * Callers:
 *     _Microsoft::Diagnostics::DTraceManager::InitializeProcessMap_::_1_::dtor$1 @ 0x180323BC3 (_Microsoft--Diagnostics--DTraceManager--InitializeProcessMap_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::DTraceManager::OnProcessCreated_::_1_::dtor$1 @ 0x180323C12 (_Microsoft--Diagnostics--DTraceManager--OnProcessCreated_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::optional<Microsoft::Diagnostics::DTraceManager::ProcessInfo>::~optional<Microsoft::Diagnostics::DTraceManager::ProcessInfo>(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *a1)
{
  std::_Optional_destruct_base<Microsoft::Diagnostics::DTraceManager::ProcessInfo,0>::~_Optional_destruct_base<Microsoft::Diagnostics::DTraceManager::ProcessInfo,0>(a1);
}
