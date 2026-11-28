/*
 * XREFs of ??1ScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019A4D8
 * Callers:
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData_const__std::list_std::pair_unsigned_long_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_void___void___cdecl(void__)_&wilp::TerminateProcessOnClose_wistd::integral_constant_unsigned___int64_0__void___void___0_std::nullptr_t________std::allocator_std::pair_unsigned_long_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_void___void___cdecl(void__)_&wilp::TerminateProcessOnClose_wistd::integral_constant_unsigned___int64_0__void___void___0_std::nullptr_t______________void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData_const__std::list_std::pair_unsigned_long_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_void___void___cdecl(void__)_&wilp::TerminateProcessOnClose_wistd::integral_constant_unsigned___int64_0__void___void___0_std::nullptr_t________std::allocator_std::pair_unsigned_long_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_void___void___cdecl(void__)_&wilp::TerminateProcessOnClose_wistd::integral_constant_unsigned___int64_0__void___void___0_std::nullptr_t______________void________std::piecewise_construct_t_const_&_std::tuple_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData_const_&__std::tuple_____::_1_::dtor$3 @ 0x18035EFA2 (_std--_Tree_temp_node_std--allocator_std--_Tree_node_std--pair_Microsoft--Diagnostics--DTraceMan.c)
 *     _Microsoft::Diagnostics::DTraceManager::AddScript_::_1_::dtor$3 @ 0x18035F0A7 (_Microsoft--Diagnostics--DTraceManager--AddScript_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::DTraceManager::ParseAgentMessage_::_1_::dtor$8 @ 0x18035F1AD (_Microsoft--Diagnostics--DTraceManager--ParseAgentMessage_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::DTraceManager::ScenarioScriptData::~ScenarioScriptData(
        Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *this)
{
  std::vector<Microsoft::Diagnostics::TargetingRule>::_Tidy((char *)this + 32);
}
