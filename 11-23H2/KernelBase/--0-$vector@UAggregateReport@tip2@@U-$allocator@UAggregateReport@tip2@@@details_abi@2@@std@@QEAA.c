/*
 * XREFs of ??0?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAA@_KAEBU?$allocator@UAggregateReport@tip2@@@details_abi@tip2@@@Z @ 0x1800D10F0
 * Callers:
 *     ?_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ @ 0x1800DDD2C (-_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ.c)
 * Callees:
 *     ??1?$_Tidy_guard@V?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@@std@@QEAA@XZ @ 0x1800D19E0 (--1-$_Tidy_guard@V-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_a.c)
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x1800DDBFC (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 *     ?allocate@?$allocator@UAggregateReport@tip2@@@details_abi@tip2@@QEAAPEAUAggregateReport@3@_K@Z @ 0x1800DDF08 (-allocate@-$allocator@UAggregateReport@tip2@@@details_abi@tip2@@QEAAPEAUAggregateReport@3@_K@Z.c)
 */

_QWORD *__fastcall std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // rdi
  _QWORD *v5; // rax
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v3 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL )
      std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength();
    v5 = (_QWORD *)tip2::details_abi::allocator<tip2::AggregateReport>::allocate(a1, a2);
    *a1 = v5;
    a1[2] = &v5[3 * v3];
    do
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      v5[2] = 0LL;
      v5 += 3;
      --v3;
    }
    while ( v3 );
    a1[1] = v5;
    v7 = 0LL;
    std::_Tidy_guard<std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>>::~_Tidy_guard<std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>>(&v7);
  }
  return a1;
}
