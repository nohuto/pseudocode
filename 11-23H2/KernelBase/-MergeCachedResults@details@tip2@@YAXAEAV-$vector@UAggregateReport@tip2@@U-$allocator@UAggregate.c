/*
 * XREFs of ?MergeCachedResults@details@tip2@@YAXAEAV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEBV?$vector_nothrow@UAggregateReport@tip2@@@2@@Z @ 0x1800D7DB8
 * Callers:
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x1800CE9CC (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@Y.c)
 * Callees:
 *     ??$CorruptDataDetected@AEAIAEAEAEAGAEAIAEAI@TestInProductionTelemetry@details@tip2@@SAXAEAIAEAEAEAG00@Z @ 0x1800BBA10 (--$CorruptDataDetected@AEAIAEAEAEAGAEAIAEAI@TestInProductionTelemetry@details@tip2@@SAXAEAIAEAEA.c)
 *     ??$_Emplace_reallocate@AEBUAggregateReport@tip2@@@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAAPEAUAggregateReport@tip2@@QEAU23@AEBU23@@Z @ 0x1800CEEB8 (--$_Emplace_reallocate@AEBUAggregateReport@tip2@@@-$vector@UAggregateReport@tip2@@U-$allocator@U.c)
 *     ??$_Sort_unchecked@PEAUAggregateReport@tip2@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0_JU?$less@X@0@@Z @ 0x1800CFF68 (--$_Sort_unchecked@PEAUAggregateReport@tip2@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@tip2@@0.c)
 *     ??8tip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x1800D1E48 (--8tip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x1800D1EB0 (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 */

char __fastcall tip2::details::MergeCachedResults(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  unsigned __int64 v5; // rsi
  __int64 v6; // rbp
  __int64 v7; // r9
  __int64 v8; // r11
  signed __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  signed __int64 v12; // r10
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8

  v3 = a2[2];
  v4 = *a2;
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  v6 = *a2 + 24 * v3;
  while ( v4 != v6 )
  {
    if ( !*(_DWORD *)(v4 + 16) )
    {
      LOBYTE(v3) = tip2::details::TestInProductionTelemetry::CorruptDataDetected<unsigned int &,unsigned char &,unsigned short &,unsigned int &,unsigned int &>(
                     (int *)v4,
                     (char *)(v4 + 4),
                     (__int16 *)(v4 + 6),
                     (int *)(v4 + 8),
                     (int *)(v4 + 12));
      break;
    }
    v7 = *a1;
    LOBYTE(v3) = 3 * v5;
    v8 = 24 * v5 + *a1;
    v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(24 * v5) >> 3);
    while ( v9 > 0 )
    {
      LOBYTE(v3) = tip2::operator<(v7 + 24 * ((unsigned __int64)v9 >> 1), v4);
      if ( (_BYTE)v3 )
      {
        v7 = v10 + 24;
        LOBYTE(v3) = -1 - v12;
        v9 = -1 - v12 + v11;
      }
      else
      {
        v9 = v12;
      }
    }
    if ( v7 == v8 || (LOBYTE(v3) = tip2::operator==(v7, v4), !(_BYTE)v3) )
    {
      v14 = a1[1];
      if ( v14 == a1[2] )
      {
        LOBYTE(v3) = (unsigned __int8)std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::_Emplace_reallocate<tip2::AggregateReport const &>(
                                        a1,
                                        v14,
                                        v4);
      }
      else
      {
        *(_OWORD *)v14 = *(_OWORD *)v4;
        *(_QWORD *)(v14 + 16) = *(_QWORD *)(v4 + 16);
        a1[1] += 24LL;
      }
    }
    else
    {
      *(_DWORD *)(v13 + 16) += *(_DWORD *)(v4 + 16);
      LODWORD(v3) = *(_DWORD *)(v4 + 20);
      *(_DWORD *)(v13 + 20) += v3;
    }
    v4 += 24LL;
  }
  v15 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  if ( v5 != v15 )
    LOBYTE(v3) = (unsigned __int8)std::_Sort_unchecked<tip2::AggregateReport *,std::less<void>>(
                                    *a1,
                                    (__int128 *)a1[1],
                                    v15,
                                    0);
  return v3;
}
