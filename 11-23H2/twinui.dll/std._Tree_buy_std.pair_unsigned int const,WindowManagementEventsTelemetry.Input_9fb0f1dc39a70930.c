/*
 * XREFs of ?_Buynode0@?$_Tree_buy@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@2@XZ
 * Callers:
 *     ??$_Buynode@U?$pair@IUInputCount@WindowManagementEventsTelemetry@@@std@@@?$_Tree_buy@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@1@$$QEAU?$pair@IUInputCount@WindowManagementEventsTelemetry@@@1@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>::_Buynode0(
        _QWORD *a1)
{
  _QWORD *result; // rax

  result = operator new(0x38uLL);
  if ( !result )
  {
    std::_Xbad_alloc();
  }
  *result = *a1;
  result[1] = *a1;
  result[2] = *a1;
  return result;
}
