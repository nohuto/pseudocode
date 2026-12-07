/*
 * XREFs of ??$_Buynode@U?$pair@IUInputCount@WindowManagementEventsTelemetry@@@std@@@?$_Tree_buy@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@1@$$QEAU?$pair@IUInputCount@WindowManagementEventsTelemetry@@@1@@Z
 * Callers:
 *     ??$insert@U?$pair@IUInputCount@WindowManagementEventsTelemetry@@@std@@@?$_Tree@V?$_Tmap_traits@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@std@@@std@@@1@$$QEAU?$pair@IUInputCount@WindowManagementEventsTelemetry@@@1@@Z
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@2@XZ
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>::_Buynode<std::pair<unsigned int,WindowManagementEventsTelemetry::InputCount>>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *result; // rax

  result = std::_Tree_buy<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>::_Buynode0(a1);
  *((_WORD *)result + 12) = 0;
  *((_DWORD *)result + 7) = *(_DWORD *)a2;
  *((_OWORD *)result + 2) = *(_OWORD *)(a2 + 4);
  result[6] = *(_QWORD *)(a2 + 20);
  return result;
}
