/*
 * XREFs of ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@2@XZ @ 0x1800448C4
 * Callers:
 *     ??0WindowManagementEventsTelemetryAggregator@@QEAA@XZ @ 0x180044540 (--0WindowManagementEventsTelemetryAggregator@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B59C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009B6D8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned int const,WindowManagementEventsTelemetry::InputCount>>>::_Buyheadnode()
{
  _QWORD *result; // rax

  result = operator new(0x38uLL);
  if ( !result )
    std::_Xbad_alloc();
  *result = result;
  result[1] = result;
  result[2] = result;
  *((_WORD *)result + 12) = 257;
  return result;
}
