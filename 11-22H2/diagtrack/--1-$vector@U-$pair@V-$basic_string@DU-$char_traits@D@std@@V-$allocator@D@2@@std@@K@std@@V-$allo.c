/*
 * XREFs of ??1?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x18011FBA4
 * Callers:
 *     _Microsoft::Diagnostics::ETWForwarder::ETWForwarder_::_1_::dtor$2 @ 0x180353B7E (_Microsoft--Diagnostics--ETWForwarder--ETWForwarder_--_1_--dtor$2.c)
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates__void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates__void________std::piecewise_construct_t_const_&_std::tuple_Microsoft::Diagnostics::AsimovReportKey_const_&__std::tuple_____::_1_::dtor$6 @ 0x18036A2C2 (_std--_Tree_temp_node_std--allocator_std--_Tree_node_std--pair_Microsoft--Diagnosti_ea_18036A2C2.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportToEtw_::_1_::dtor$9 @ 0x18036A641 (_Microsoft--Diagnostics--UsageAnalyzer--LogAsimovReportToEtw_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<std::pair<std::string,unsigned long>>::~vector<std::pair<std::string,unsigned long>>(
        __int64 a1)
{
  return std::vector<std::pair<std::string,unsigned __int64>>::_Tidy(a1);
}
