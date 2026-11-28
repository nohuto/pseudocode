/*
 * XREFs of ??1?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x180168BF4
 * Callers:
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates__void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates__void________std::piecewise_construct_t_const_&_std::tuple_Microsoft::Diagnostics::AsimovReportKey_const_&__std::tuple_____::_1_::dtor$5 @ 0x18032AAF8 (_std--_Tree_temp_node_std--allocator_std--_Tree_node_std--pair_Microsoft--Diagnosti_ea_18032AAF8.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportToEtw_::_1_::dtor$9 @ 0x18032AE5E (_Microsoft--Diagnostics--UsageAnalyzer--LogAsimovReportToEtw_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::pair<std::string,unsigned long>>::~vector<std::pair<std::string,unsigned long>>(
        __int64 a1)
{
  std::vector<std::pair<std::string,unsigned long>>::_Tidy(a1);
}
