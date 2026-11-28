/*
 * XREFs of ??1DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B0F0
 * Callers:
 *     ??1DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019B008 (--1DTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@QEAA@XZ @ 0x1802357B8 (--1-$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::DTraceManager::DTraceManager_::_1_::dtor$4 @ 0x180357FD5 (_Microsoft--Diagnostics--DTraceManager--DTraceManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::DTraceManager::DTraceManager_::_1_::dtor$5 @ 0x180357FEE (_Microsoft--Diagnostics--DTraceManager--DTraceManager_--_1_--dtor$5.c)
 * Callees:
 *     ?_Tidy@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801AC950 (-_Tidy@-$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$allocator@UScenarioS.c)
 */

void __fastcall Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::~DTraceRequestCollection(
        Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection *this)
{
  std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::_Tidy((char *)this + 24);
  std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::_Tidy(this);
}
