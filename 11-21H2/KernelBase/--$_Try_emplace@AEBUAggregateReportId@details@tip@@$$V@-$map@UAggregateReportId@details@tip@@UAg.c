/*
 * XREFs of ??$_Try_emplace@AEBUAggregateReportId@details@tip@@$$V@?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@_N@1@AEBUAggregateReportId@details@tip@@@Z @ 0x180074ADC
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x180032B44 (-TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ??Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z @ 0x18006E9D0 (--Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180074BE8 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUAggregateReportId@details@tip@@UAgg.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBUAggregateReportId@details@tip@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@U?$allocator@U?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@@details_abi@tip@@@std@@QEAA@AEAU?$allocator@U?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAggregateReportId@details@tip@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180074D20 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBUAggregateReportId@details@tip@@@1@V-$tuple@$$V@.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x180075F48 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801412B4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

__int64 __fastcall std::map<tip::details::AggregateReportId,tip::details::AggregateReportData,std::less<tip::details::AggregateReportId>,tip::details_abi::allocator<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>::_Try_emplace<tip::details::AggregateReportId const &,>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // r10
  __int64 v6; // r9
  _QWORD *v7; // r9
  __int64 v8; // r10
  __int64 v10; // rax
  void *v11; // rdx
  __int64 v12; // rsi
  char v13; // [rsp+30h] [rbp-38h] BYREF
  PVOID P; // [rsp+38h] [rbp-30h]
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  int v16; // [rsp+48h] [rbp-20h]
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_QWORD **)a1;
  v16 = 0;
  v6 = v3[1];
  v15 = v6;
  while ( !*(_BYTE *)(v6 + 25) )
  {
    v15 = v6;
    if ( tip::details::operator<(v6 + 28, a3) )
    {
      v16 = 0;
      v6 = v7[2];
    }
    else
    {
      v3 = v7;
      v16 = 1;
      v6 = *v7;
    }
  }
  if ( *((_BYTE *)v3 + 25) || tip::details::operator<(a3, (__int64)v3 + 28) )
  {
    if ( *(_QWORD *)(a1 + 8) == 0x492492492492492LL )
      std::_Xlength_error((const char *)a1);
    v17 = a3;
    v10 = std::_Tree_temp_node<tip::details_abi::allocator<std::_Tree_node<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>,void *>>>::_Tree_temp_node<tip::details_abi::allocator<std::_Tree_node<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>,void *>>>(
            (unsigned int)&v13,
            a1,
            *(_QWORD *)a1,
            v6,
            (__int64)&v17);
    v12 = *(_QWORD *)(v10 + 8);
    *(_QWORD *)(v10 + 8) = 0LL;
    if ( P )
      tip::details_abi::RtlFreeFastFailOnErr(P, v11);
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>::_Insert_node(
                      a1,
                      &v15,
                      v12);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
