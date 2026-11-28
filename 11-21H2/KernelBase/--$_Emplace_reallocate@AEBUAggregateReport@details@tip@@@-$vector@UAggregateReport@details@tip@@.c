/*
 * XREFs of ??$_Emplace_reallocate@AEBUAggregateReport@details@tip@@@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@QEAAPEAUAggregateReport@details@tip@@QEAU234@AEBU234@@Z @ 0x18005FB20
 * Callers:
 *     ?MergeCachedResults@details@tip@@YAXAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@AEBV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@4@@Z @ 0x18006107C (-MergeCachedResults@details@tip@@YAXAEAV-$vector@UAggregateReport@details@tip@@U-$allocator@UAgg.c)
 * Callees:
 *     ??$_Uninitialized_move@PEAUAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@YAPEAUAggregateReport@details@tip@@QEAU123@0PEAU123@AEAU?$allocator@UAggregateReport@details@tip@@@details_abi@3@@Z @ 0x18005FC38 (--$_Uninitialized_move@PEAUAggregateReport@details@tip@@U-$allocator@UAggregateReport@details@ti.c)
 *     ?_Change_array@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@AEAAXQEAUAggregateReport@details@tip@@_K1@Z @ 0x18005FC64 (-_Change_array@-$vector@UAggregateReport@details@tip@@U-$allocator@UAggregateReport@details@tip@.c)
 *     ?allocate@?$allocator@UAggregateReport@details@tip@@@details_abi@tip@@QEAAPEAUAggregateReport@details@3@_K@Z @ 0x180061280 (-allocate@-$allocator@UAggregateReport@details@tip@@@details_abi@tip@@QEAAPEAUAggregateReport@de.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801412B4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

__int64 __fastcall std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Emplace_reallocate<tip::details::AggregateReport const &>(
        const char *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 v7; // rsi
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r10

  v4 = 0xAAAAAAAAAAAAAAALL;
  v7 = (a2 - *(_QWORD *)a1) / 24;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)a1 + 1) - *(_QWORD *)a1) >> 3);
  if ( v8 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error(a1);
  v9 = v8 + 1;
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)a1 + 2) - *(_QWORD *)a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0xAAAAAAAAAAAAAAALL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v9;
  }
  v12 = tip::details_abi::allocator<tip::details::AggregateReport>::allocate(v10, v4);
  v13 = v12;
  v14 = v12 + 24 * v7;
  *(_OWORD *)v14 = *(_OWORD *)a3;
  *(_QWORD *)(v14 + 16) = *(_QWORD *)(a3 + 16);
  v15 = *((_QWORD *)a1 + 1);
  v16 = *(_QWORD *)a1;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<tip::details::AggregateReport *,tip::details_abi::allocator<tip::details::AggregateReport>>(
      v16,
      a2,
      v12);
    v15 = *((_QWORD *)a1 + 1);
    v13 = v14 + 24;
    v16 = a2;
  }
  std::_Uninitialized_move<tip::details::AggregateReport *,tip::details_abi::allocator<tip::details::AggregateReport>>(
    v16,
    v15,
    v13);
  std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Change_array(
    a1,
    v17,
    v9,
    v4);
  return v14;
}
