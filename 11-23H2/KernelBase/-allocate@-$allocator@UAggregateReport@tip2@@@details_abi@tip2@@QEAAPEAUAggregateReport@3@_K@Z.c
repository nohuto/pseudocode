/*
 * XREFs of ?allocate@?$allocator@UAggregateReport@tip2@@@details_abi@tip2@@QEAAPEAUAggregateReport@3@_K@Z @ 0x1800DDF08
 * Callers:
 *     ??$_Emplace_reallocate@AEBUAggregateReport@tip2@@@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAAPEAUAggregateReport@tip2@@QEAU23@AEBU23@@Z @ 0x1800CEEB8 (--$_Emplace_reallocate@AEBUAggregateReport@tip2@@@-$vector@UAggregateReport@tip2@@U-$allocator@U.c)
 *     ??0?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAA@_KAEBU?$allocator@UAggregateReport@tip2@@@details_abi@tip2@@@Z @ 0x1800D10F0 (--0-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAA.c)
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180130AD0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void *__fastcall tip2::details_abi::allocator<tip2::AggregateReport>::allocate(__int64 a1, unsigned __int64 a2)
{
  unsigned int v3; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 0xAAAAAAAAAAAAAAALL )
  {
    v3 = wil::verify_hresult<long>(2147483659LL);
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x29,
      (unsigned int)"mincore\\testinproduction\\lib\\tip_memory.h",
      (const char *)v3,
      v4);
  }
  return tip2::details_abi::RtlAllocateFastFailOnErr(24 * a2, a2);
}
