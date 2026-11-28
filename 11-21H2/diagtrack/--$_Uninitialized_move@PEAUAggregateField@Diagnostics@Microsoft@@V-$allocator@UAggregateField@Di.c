/*
 * XREFs of ??$_Uninitialized_move@PEAUAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@YAPEAUAggregateField@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UAggregateField@Diagnostics@Microsoft@@@0@@Z @ 0x18010357C
 * Callers:
 *     ??$_Emplace_reallocate@AEAVFieldAggregationMode@Diagnostics@Microsoft@@AEAVJsonIterator@@@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUAggregateField@Diagnostics@Microsoft@@QEAU234@AEAVFieldAggregationMode@34@AEAVJsonIterator@@@Z @ 0x18010343C (--$_Emplace_reallocate@AEAVFieldAggregationMode@Diagnostics@Microsoft@@AEAVJsonIterator@@@-$vect.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::AggregateField *>(
        _OWORD *a1,
        _OWORD *a2,
        _OWORD *a3)
{
  while ( a1 != a2 )
  {
    *a3 = *a1;
    a3[1] = a1[1];
    a3 += 2;
    a1 += 2;
  }
  return a3;
}
