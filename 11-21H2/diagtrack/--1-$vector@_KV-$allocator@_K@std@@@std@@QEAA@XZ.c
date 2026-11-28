/*
 * XREFs of ??1?$vector@_KV?$allocator@_K@std@@@std@@QEAA@XZ @ 0x18016EBA8
 * Callers:
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash_::_1_::dtor$3 @ 0x18030E827 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioHashesForNamespac_ea_18030E827.c)
 *     _Microsoft::Diagnostics::ScenarioStorageSql::NotifyNamespaceUnregistered_::_1_::dtor$0 @ 0x180316D8F (_Microsoft--Diagnostics--ScenarioStorageSql--NotifyNamespaceUnregistered_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::BandwidthMonitor::Build_Microsoft::Diagnostics::SevilleBandwidthMonitor__::_1_::dtor$0 @ 0x18031A9D2 (_Microsoft--Diagnostics--BandwidthMonitor--Build_Microsoft--Diagnostics--SevilleBandwidthMonitor.c)
 *     _Microsoft::Diagnostics::SevilleBandwidthMonitor::SevilleBandwidthMonitor_::_1_::dtor$0 @ 0x18031B568 (_Microsoft--Diagnostics--SevilleBandwidthMonitor--SevilleBandwidthMonitor_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::BandwidthMonitor::BandwidthMonitor_::_1_::dtor$2 @ 0x18031B590 (_Microsoft--Diagnostics--BandwidthMonitor--BandwidthMonitor_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::dtor$3 @ 0x180323D67 (_Microsoft--Diagnostics--ScenariosSqliteTable--ScenariosSqliteTable_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::dtor$3 @ 0x18032412C (_Microsoft--Diagnostics--ScenarioStorageSql--ProcessScenarios_--_1_--dtor$3.c)
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_Microsoft::Diagnostics::StringPattern_void_______::_Tree_temp_node_std::allocator_std::_Tree_node_Microsoft::Diagnostics::StringPattern_void________std::basic_string_view_wchar_t_std::char_traits_wchar_t____&_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&__::_1_::dtor$5 @ 0x180327FFF (_std--_Tree_temp_node_std--allocator_std--_Tree_node_Microsoft--Diagnostics--String_ea_180327FFF.c)
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor_::_1_::dtor$3 @ 0x18032D4A8 (_Microsoft--Diagnostics--TriggerBufferMonitor--TriggerBufferMonitor_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<unsigned __int64>::~vector<unsigned __int64>(__int64 a1)
{
  std::vector<unsigned __int64>::_Tidy(a1);
}
