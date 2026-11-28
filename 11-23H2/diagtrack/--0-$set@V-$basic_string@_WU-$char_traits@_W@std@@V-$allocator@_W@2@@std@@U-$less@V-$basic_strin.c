/*
 * XREFs of ??0?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@$$QEAV01@@Z @ 0x18025CD10
 * Callers:
 *     ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x180305798 (--0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 * Callees:
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@1@@Z @ 0x180065D40 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBVFieldAggregationMode@Diagnostics@Microso.c)
 */

__int64 *__fastcall std::set<std::wstring>::set<std::wstring>(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 *result; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>>>();
  *a1 = v4;
  *a1 = *a2;
  *a2 = v4;
  v5 = a1[1];
  a1[1] = a2[1];
  result = a1;
  a2[1] = v5;
  return result;
}
