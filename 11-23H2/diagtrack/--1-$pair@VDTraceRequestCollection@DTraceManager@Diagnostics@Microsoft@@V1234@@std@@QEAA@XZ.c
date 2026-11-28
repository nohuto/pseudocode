/*
 * XREFs of ??1?$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@QEAA@XZ @ 0x180234638
 * Callers:
 *     ?OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180163290 (-OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _Microsoft::Diagnostics::DTraceManager::OnEndScenarioParsing_::_1_::dtor$1 @ 0x180353A22 (_Microsoft--Diagnostics--DTraceManager--OnEndScenarioParsing_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::Diff_::_1_::dtor$0 @ 0x18035F0E9 (_Microsoft--Diagnostics--DTraceManager--DTraceRequestCollection--Diff_--_1_--dtor$0.c)
 * Callees:
 *     ??1DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019A1C0 (--1DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::pair<Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection,Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection>::~pair<Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection,Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection>(
        Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection *this)
{
  Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::~DTraceRequestCollection((Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection *)((char *)this + 48));
  Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::~DTraceRequestCollection(this);
}
