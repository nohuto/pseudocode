/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@@std@@QEAA@XZ @ 0x1800D19E0
 * Callers:
 *     ??0?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAA@_KAEBU?$allocator@UAggregateReport@tip2@@@details_abi@tip2@@@Z @ 0x1800D10F0 (--0-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAA.c)
 * Callees:
 *     ?_Tidy@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAXXZ @ 0x1800B1C8C (-_Tidy@-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@.c)
 */

void __fastcall std::_Tidy_guard<std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>>::~_Tidy_guard<std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>>(
        __int64 *a1,
        void *a2)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
    std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::_Tidy(v2, a2);
}
