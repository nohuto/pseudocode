/*
 * XREFs of ?MergeCachedResults@details@tip@@YAXAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@AEBV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@4@@Z @ 0x18006107C
 * Callers:
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAXAEBV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@@Z @ 0x18005FE34 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAX.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBUAggregateReport@details@tip@@@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@QEAAPEAUAggregateReport@details@tip@@QEAU234@AEBU234@@Z @ 0x18005FB20 (--$_Emplace_reallocate@AEBUAggregateReport@details@tip@@@-$vector@UAggregateReport@details@tip@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18006122C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUAggregateRep.c)
 *     ??$_Sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0_JU?$less@X@0@@Z @ 0x180061C1C (--$_Sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@.c)
 *     ??Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z @ 0x18006E9D0 (--Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

void __fastcall tip::details::MergeCachedResults(const char *a1, __int64 **a2)
{
  __int64 v3; // rdi
  __int64 v4; // r8
  unsigned __int64 v5; // rdi
  __int64 v6; // r9
  __int128 v7; // xmm0
  __int64 v8; // rsi
  signed __int64 v9; // r10
  __int64 v10; // rcx
  __int64 v11; // r10
  signed __int64 v12; // r11
  unsigned __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-38h] BYREF
  __int128 v16; // [rsp+28h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-20h]

  v3 = (__int64)(*((_QWORD *)a1 + 1) - *(_QWORD *)a1) >> 3;
  v4 = **a2;
  v15 = v4;
  v5 = 0xAAAAAAAAAAAAAAABuLL * v3;
  while ( !*(_BYTE *)(v4 + 25) )
  {
    v6 = *(_QWORD *)a1;
    v7 = *(_OWORD *)(v4 + 28);
    v17 = *(_QWORD *)(v4 + 44);
    v8 = 24 * v5 + v6;
    v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(24 * v5) >> 3);
    v16 = v7;
    if ( v9 > 0 )
    {
      do
      {
        if ( (unsigned __int8)tip::details::operator<(v6 + 24 * ((unsigned __int64)v9 >> 1), &v16) )
        {
          v6 = v10 + 24;
          v9 = -1 - v12 + v11;
        }
        else
        {
          v9 = v12;
        }
      }
      while ( v9 > 0 );
      v7 = v16;
    }
    if ( v6 != v8
      && *(_DWORD *)v6 == *(_DWORD *)(v4 + 28)
      && *(_BYTE *)(v6 + 4) == *(_BYTE *)(v4 + 32)
      && *(_WORD *)(v6 + 6) == *(_WORD *)(v4 + 34)
      && *(_DWORD *)(v6 + 8) == *(_DWORD *)(v4 + 36)
      && *(_DWORD *)(v6 + 12) == *(_DWORD *)(v4 + 40) )
    {
      *(_DWORD *)(v6 + 16) += *(_DWORD *)(v4 + 44);
      *(_DWORD *)(v6 + 20) += *(_DWORD *)(v4 + 48);
    }
    else
    {
      v14 = *((_QWORD *)a1 + 1);
      if ( v14 == *((_QWORD *)a1 + 2) )
      {
        std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Emplace_reallocate<tip::details::AggregateReport const &>(
          a1,
          v14,
          (__int64)&v16);
      }
      else
      {
        *(_OWORD *)v14 = v7;
        *(_QWORD *)(v14 + 16) = v17;
        *((_QWORD *)a1 + 1) += 24LL;
      }
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>,std::_Iterator_base0>::operator++(&v15);
    v4 = v15;
  }
  v13 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)a1 + 1) - *(_QWORD *)a1) >> 3);
  if ( v5 != v13 )
    std::_Sort_unchecked<tip::details::AggregateReport *,std::less<void>>(*(_QWORD *)a1, *((_QWORD *)a1 + 1), v13, 0LL);
}
