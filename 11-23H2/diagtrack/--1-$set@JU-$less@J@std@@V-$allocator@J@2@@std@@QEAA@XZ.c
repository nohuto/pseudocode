/*
 * XREFs of ??1?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@QEAA@XZ @ 0x180167DD4
 * Callers:
 *     _Microsoft::Diagnostics::GetProcessDumpActionDef::Execute_::_1_::dtor$5 @ 0x180350A96 (_Microsoft--Diagnostics--GetProcessDumpActionDef--Execute_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$72 @ 0x18036935F (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$72.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$73 @ 0x180369378 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$73.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$74 @ 0x180369391 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$74.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$76 @ 0x1803693C3 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$76.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::BuildProducersFilter_::_1_::dtor$0 @ 0x1803695A0 (_Microsoft--Diagnostics--EventTranscriptManager--BuildProducersFilter_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage_::_1_::dtor$2 @ 0x180369CE4 (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordsPage_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptStats_::_1_::dtor$1 @ 0x180369CF6 (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptStats_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage_::_1_::dtor$3 @ 0x18036A056 (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptRecordsPage_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$0 @ 0x18036A3FB (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements_::_1_::dtor$1 @ 0x18036A40D (_Microsoft--Diagnostics--EventTranscriptManager--PrepareDynamicReadStatements_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::Container::EnumerateContainers_::_1_::dtor$0 @ 0x18036CF84 (_Microsoft--Diagnostics--Utils--Container--EnumerateContainers_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::set<long>::~set<long>(char **a1)
{
  std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(a1);
}
