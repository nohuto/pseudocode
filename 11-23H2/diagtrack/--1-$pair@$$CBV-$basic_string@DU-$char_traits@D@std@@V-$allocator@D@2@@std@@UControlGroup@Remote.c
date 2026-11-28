/*
 * XREFs of ??1?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801E8844
 * Callers:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1801E7A48 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_trai_ea_1801E7A48.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801E87BC (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$cha_ea_1801E87BC.c)
 * Callees:
 *     ??1ControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E886C (--1ControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>::~pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>(
        char **a1)
{
  Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup::~ControlGroup((Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup *)(a1 + 4));
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(a1);
}
