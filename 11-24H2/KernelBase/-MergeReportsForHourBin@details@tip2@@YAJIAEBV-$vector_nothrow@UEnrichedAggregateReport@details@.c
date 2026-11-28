/*
 * XREFs of ?MergeReportsForHourBin@details@tip2@@YAJIAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@2@_K1AEAV32@@Z @ 0x180173C6C
 * Callers:
 *     ?MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@IAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@_K2@Z @ 0x180173A94 (-MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@I.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CorruptDataDetected@AEBIAEBEAEBGAEBIAEBI@TestInProductionEnrichedTelemetry@details@tip2@@SAXAEBIAEBEAEBG00@Z @ 0x18015CD38 (--$CorruptDataDetected@AEBIAEBEAEBGAEBIAEBI@TestInProductionEnrichedTelemetry@details@tip2@@SAXA.c)
 *     ??$inplace_merge@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00U?$less@X@0@@Z @ 0x180171788 (--$inplace_merge@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@std@@@std@@YAXPEAUEnrichedA.c)
 *     ??$lower_bound@PEAUEnrichedAggregateReport@details@tip2@@U123@U?$less@X@std@@@std@@YAPEAUEnrichedAggregateReport@details@tip2@@PEAU123@QEAU123@AEBU123@U?$less@X@0@@Z @ 0x1801719E4 (--$lower_bound@PEAUEnrichedAggregateReport@details@tip2@@U123@U-$less@X@std@@@std@@YAPEAUEnriche.c)
 *     ?IsEnrichedReportIdEqual@details@tip2@@YA_NAEBUEnrichedAggregateReport@12@0@Z @ 0x18017371C (-IsEnrichedReportIdEqual@details@tip2@@YA_NAEBUEnrichedAggregateReport@12@0@Z.c)
 *     ?push_back@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_NAEBUEnrichedAggregateReport@details@2@@Z @ 0x18017743C (-push_back@-$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_NAEBUEnrichedAggr.c)
 *     ?reserve@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_N_K@Z @ 0x180177824 (-reserve@-$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_N_K@Z.c)
 */

__int64 __fastcall tip2::details::MergeReportsForHourBin(
        int a1,
        __int64 *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 *a5)
{
  __int64 v9; // r15
  unsigned int v10; // ebx
  __int64 v11; // rdx
  char v12; // bp
  __int64 v13; // r15
  __int64 v14; // rcx
  __int64 v15; // r14
  __int64 v16; // rbx
  tip2::details *v17; // rax
  const struct tip2::details::EnrichedAggregateReport *v18; // r8
  _DWORD *v19; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a3 > a4 || a4 > a2[2] )
  {
    v10 = -2147024809;
    v11 = 115LL;
    goto LABEL_22;
  }
  v9 = a5[2];
  if ( !(unsigned __int8)tip2::vector_nothrow<tip2::details::EnrichedAggregateReport>::reserve(a5, a4 + v9 - a3) )
  {
    v10 = -2147024882;
    v11 = 121LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
      (const char *)v10);
    return v10;
  }
  v12 = 0;
  v13 = *a5 + 36 * v9;
  v14 = *a2;
  v15 = *a2 + 36 * a4;
  v16 = v14 + 36 * a3;
  if ( v16 == v15 )
    return 0LL;
  do
  {
    if ( *(_DWORD *)(v16 + 24) != a1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x87,
        (int)"mincore\\testinproduction\\include\\tip_storage_durable_enriched_registry.h",
        (const char *)0x8007000DLL);
      return 2147942413LL;
    }
    if ( !*(_DWORD *)(v16 + 16) )
    {
      tip2::details::TestInProductionEnrichedTelemetry::CorruptDataDetected<unsigned int const &,unsigned char const &,unsigned short const &,unsigned int const &,unsigned int const &>(
        (int *)v16,
        (_BYTE *)(v16 + 4),
        (__int16 *)(v16 + 6),
        (int *)(v16 + 8),
        (int *)(v16 + 12));
      return 2147942413LL;
    }
    v17 = (tip2::details *)std::lower_bound<tip2::details::EnrichedAggregateReport *,tip2::details::EnrichedAggregateReport,std::less<void>>(
                             *a5,
                             v13,
                             v16);
    if ( v17 == (tip2::details *)v13
      || !tip2::details::IsEnrichedReportIdEqual(v17, (const struct tip2::details::EnrichedAggregateReport *)v16, v18) )
    {
      if ( !(unsigned __int8)tip2::vector_nothrow<tip2::details::EnrichedAggregateReport>::push_back(a5, v16) )
      {
        v10 = -2147024882;
        v11 = 157LL;
        goto LABEL_22;
      }
      v12 = 1;
    }
    else
    {
      v19[4] += *(_DWORD *)(v16 + 16);
      v19[5] += *(_DWORD *)(v16 + 20);
      v19[7] |= *(_DWORD *)(v16 + 28);
      v19[8] |= *(_DWORD *)(v16 + 32);
    }
    v16 += 36LL;
  }
  while ( v16 != v15 );
  if ( v12 )
    std::inplace_merge<tip2::details::EnrichedAggregateReport *,std::less<void>>(*a5, v13, *a5 + 36 * a5[2], 0);
  return 0LL;
}
