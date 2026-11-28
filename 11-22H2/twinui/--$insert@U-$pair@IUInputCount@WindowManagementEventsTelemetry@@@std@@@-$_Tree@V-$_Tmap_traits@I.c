/*
 * XREFs of ??$insert@U?$pair@IUInputCount@WindowManagementEventsTelemetry@@@std@@@?$_Tree@V?$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@$$QEAU?$pair@IUInputCount@WindowManagementEventsTelemetry@@@1@@Z @ 0x1800446B8
 * Callers:
 *     ??A?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@QEAAAEAUInputCount@WindowManagementEventsTelemetry@@$$QEAI@Z @ 0x1800445F8 (--A-$map@IUInputCount@WindowManagementEventsTelemetry@@U-$less@I@std@@V-$allocator@U-$pair@$$CBI.c)
 *     ??A?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@QEAAAEAUInputCount@WindowManagementEventsTelemetry@@AEBI@Z @ 0x1801188DC (--A-$map@IUInputCount@WindowManagementEventsTelemetry@@U-$less@I@std@@V-$allocator@_ea_1801188DC.c)
 * Callees:
 *     ??$_Buynode@U?$pair@IUInputCount@WindowManagementEventsTelemetry@@@std@@@?$_Tree_buy@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@1@$$QEAU?$pair@IUInputCount@WindowManagementEventsTelemetry@@@1@@Z @ 0x18004470C (--$_Buynode@U-$pair@IUInputCount@WindowManagementEventsTelemetry@@@std@@@-$_Tree_buy@U-$pair@$$C.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@1@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@1@@Z @ 0x180044794 (--$_Insert_hint@AEAU-$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAU-$_Tree_n.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::insert<std::pair<unsigned int,WindowManagementEventsTelemetry::InputCount>>(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  int v6; // edi
  __int64 v7; // rax

  v6 = a1;
  v7 = std::_Tree_buy<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>::_Buynode<std::pair<unsigned int,WindowManagementEventsTelemetry::InputCount>>(
         a1,
         a4);
  std::_Tree<std::_Tmap_traits<unsigned int,WindowManagementEventsTelemetry::InputCount,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>,0>>::_Insert_hint<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount> &,std::_Tree_node<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>,void *> *>(
    v6,
    a2,
    a3,
    v7 + 28,
    v7);
  return a2;
}
