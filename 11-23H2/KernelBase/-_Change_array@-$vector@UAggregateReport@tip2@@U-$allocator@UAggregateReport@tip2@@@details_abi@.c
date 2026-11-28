/*
 * XREFs of ?_Change_array@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAXQEAUAggregateReport@tip2@@_K1@Z @ 0x1800DD8F0
 * Callers:
 *     ??$_Emplace_reallocate@AEBUAggregateReport@tip2@@@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAAPEAUAggregateReport@tip2@@QEAU23@AEBU23@@Z @ 0x1800CEEB8 (--$_Emplace_reallocate@AEBUAggregateReport@tip2@@@-$vector@UAggregateReport@tip2@@U-$allocator@U.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

__int64 __fastcall std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::_Change_array(
        __int64 a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  void *v6; // rcx
  __int64 result; // rax

  v6 = *(void **)a1;
  if ( v6 )
    tip2::details_abi::RtlFreeFastFailOnErr(v6, a2);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = &a2[24 * a3];
  result = 3 * a4;
  *(_QWORD *)(a1 + 16) = &a2[24 * a4];
  return result;
}
