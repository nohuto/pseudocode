/*
 * XREFs of ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBUAggregateReportId@details@tip@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@U?$allocator@U?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@@details_abi@tip@@@std@@QEAA@AEAU?$allocator@U?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAggregateReportId@details@tip@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180074D20
 * Callers:
 *     ??$_Try_emplace@AEBUAggregateReportId@details@tip@@$$V@?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@_N@1@AEBUAggregateReportId@details@tip@@@Z @ 0x180074ADC (--$_Try_emplace@AEBUAggregateReportId@details@tip@@$$V@-$map@UAggregateReportId@details@tip@@UAg.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x180034F64 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Tree_temp_node<tip::details_abi::allocator<std::_Tree_node<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>,void *>>>::_Tree_temp_node<tip::details_abi::allocator<std::_Tree_node<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _OWORD **a5)
{
  char *FastFailOnErr; // rax
  __int64 v8; // rcx

  *a1 = a2;
  a1[1] = 0LL;
  FastFailOnErr = (char *)tip::details_abi::RtlAllocateFastFailOnErr(0x38uLL);
  v8 = 0LL;
  a1[1] = FastFailOnErr;
  *(_OWORD *)(FastFailOnErr + 28) = **a5;
  *(_QWORD *)(FastFailOnErr + 44) = 0LL;
  *((_DWORD *)FastFailOnErr + 12) = 0;
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  do
    *(_BYTE *)(a1[1] + v8++ + 24) = 0;
  while ( v8 < 2 );
  return a1;
}
