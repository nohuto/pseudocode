/*
 * XREFs of ??$_Uninitialized_move@PEAUAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@YAPEAUAggregateReport@details@tip@@QEAU123@0PEAU123@AEAU?$allocator@UAggregateReport@details@tip@@@details_abi@3@@Z @ 0x18005FC38
 * Callers:
 *     ??$_Emplace_reallocate@AEBUAggregateReport@details@tip@@@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@QEAAPEAUAggregateReport@details@tip@@QEAU234@AEBU234@@Z @ 0x18005FB20 (--$_Emplace_reallocate@AEBUAggregateReport@details@tip@@@-$vector@UAggregateReport@details@tip@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move<tip::details::AggregateReport *,tip::details_abi::allocator<tip::details::AggregateReport>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  while ( a1 != a2 )
  {
    *(_OWORD *)a3 = *(_OWORD *)a1;
    *(_QWORD *)(a3 + 16) = *(_QWORD *)(a1 + 16);
    a3 += 24LL;
    a1 += 24LL;
  }
  return a3;
}
