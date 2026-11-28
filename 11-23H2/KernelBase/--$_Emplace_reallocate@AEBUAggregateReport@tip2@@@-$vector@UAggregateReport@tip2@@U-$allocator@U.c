/*
 * XREFs of ??$_Emplace_reallocate@AEBUAggregateReport@tip2@@@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAAPEAUAggregateReport@tip2@@QEAU23@AEBU23@@Z @ 0x1800CEEB8
 * Callers:
 *     ?MergeCachedResults@details@tip2@@YAXAEAV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEBV?$vector_nothrow@UAggregateReport@tip2@@@2@@Z @ 0x1800D7DB8 (-MergeCachedResults@details@tip2@@YAXAEAV-$vector@UAggregateReport@tip2@@U-$allocator@UAggregate.c)
 * Callees:
 *     ?_Change_array@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAXQEAUAggregateReport@tip2@@_K1@Z @ 0x1800DD8F0 (-_Change_array@-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_abi@.c)
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x1800DDBFC (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 *     ?allocate@?$allocator@UAggregateReport@tip2@@@details_abi@tip2@@QEAAPEAUAggregateReport@3@_K@Z @ 0x1800DDF08 (-allocate@-$allocator@UAggregateReport@tip2@@@details_abi@tip2@@QEAAPEAUAggregateReport@3@_K@Z.c)
 */

char *__fastcall std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::_Emplace_reallocate<tip2::AggregateReport const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v7; // r15
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  _OWORD *v12; // rax
  _OWORD *v13; // rdx
  char *v14; // rbp
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // xmm1_8
  __int64 v18; // xmm1_8
  __int64 v19; // r9
  char *v20; // rcx

  v3 = a2;
  v4 = 0xAAAAAAAAAAAAAAALL;
  v7 = (a2 - *a1) / 24;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  if ( v8 == 0xAAAAAAAAAAAAAAALL )
    std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength();
  v9 = v8 + 1;
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0xAAAAAAAAAAAAAAALL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v8 + 1;
  }
  v12 = (_OWORD *)tip2::details_abi::allocator<tip2::AggregateReport>::allocate(v10, v4);
  v13 = v12;
  v14 = (char *)v12 + 24 * v7;
  *(_OWORD *)v14 = *(_OWORD *)a3;
  *((_QWORD *)v14 + 2) = *(_QWORD *)(a3 + 16);
  v15 = a1[1];
  v16 = *a1;
  if ( v3 == v15 )
  {
    while ( v16 != v15 )
    {
      *v12 = *(_OWORD *)v16;
      v12 = (_OWORD *)((char *)v12 + 24);
      v17 = *(_QWORD *)(v16 + 16);
      v16 += 24LL;
      *((_QWORD *)v12 - 1) = v17;
    }
  }
  else
  {
    while ( v16 != v3 )
    {
      *v12 = *(_OWORD *)v16;
      v12 = (_OWORD *)((char *)v12 + 24);
      v18 = *(_QWORD *)(v16 + 16);
      v16 += 24LL;
      *((_QWORD *)v12 - 1) = v18;
    }
    v19 = a1[1];
    if ( v3 != v19 )
    {
      v20 = &v14[-v3];
      do
      {
        *(_OWORD *)&v20[v3 + 24] = *(_OWORD *)v3;
        *(_QWORD *)&v20[v3 + 40] = *(_QWORD *)(v3 + 16);
        v3 += 24LL;
      }
      while ( v3 != v19 );
    }
  }
  std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::_Change_array(a1, v13, v9, v4);
  return v14;
}
