/*
 * XREFs of ??$_Emplace_reallocate@AEBUAggregateReport@tip2@@@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAPEAUAggregateReport@tip2@@QEAU23@AEBU23@@Z @ 0x180170248
 * Callers:
 *     ?MergeCachedResults@details@tip2@@YAXAEAV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEBV?$vector_nothrow@UAggregateReport@tip2@@@2@@Z @ 0x1801203C8 (-MergeCachedResults@details@tip2@@YAXAEAV-$vector@UAggregateReport@tip2@@U-$allocator@UAggregate.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18008297C (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800829BC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18011EF08 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012361C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 */

char *__fastcall std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::_Emplace_reallocate<tip2::AggregateReport const &>(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  const char *v3; // r9
  __int64 v7; // r15
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  __int64 v12; // r12
  char *FastFailOnErr; // rax
  char *v14; // rdi
  char *v15; // rbp
  void *v16; // rcx
  char *v17; // r8
  _BYTE *v18; // rdx
  size_t v19; // r8
  unsigned __int64 v20; // rax
  void *v21; // rdx
  int v23; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = &a2[-*(_QWORD *)a1];
  v7 = (__int64)v3 / 24;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3);
  if ( v8 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error(
      (const char *)a1,
      (unsigned __int128)((__int64)v3 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64,
      0xAAAAAAAAAAAAAAALL,
      v3);
  v9 = v8 + 1;
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  if ( v10 <= 0xAAAAAAAAAAAAAAALL - (v10 >> 1) )
  {
    v20 = (v10 >> 1) + v10;
    v11 = v9;
    if ( v20 >= v9 )
      v11 = v20;
    if ( v11 > 0xAAAAAAAAAAAAAAALL )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        42LL,
        (__int64)"mincore\\testinproduction\\lib\\tip_memory.h",
        (const char *)0x8000000BLL,
        v23);
  }
  else
  {
    v11 = 0xAAAAAAAAAAAAAAALL;
  }
  v12 = 24 * v11;
  FastFailOnErr = (char *)tip2::details_abi::RtlAllocateFastFailOnErr(24 * v11);
  v14 = FastFailOnErr;
  v15 = &FastFailOnErr[24 * v7];
  v16 = FastFailOnErr;
  *(_OWORD *)v15 = *(_OWORD *)a3;
  *((_QWORD *)v15 + 2) = *(_QWORD *)(a3 + 16);
  v17 = *(char **)(a1 + 8);
  v18 = *(_BYTE **)a1;
  if ( a2 == v17 )
  {
    v19 = v17 - v18;
  }
  else
  {
    memmove_0(FastFailOnErr, v18, (size_t)&a2[-*(_QWORD *)a1]);
    v16 = v15 + 24;
    v19 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
    v18 = a2;
  }
  memmove_0(v16, v18, v19);
  if ( *(_QWORD *)a1 )
    tip2::details_abi::RtlFreeFastFailOnErr(*(PVOID *)a1, v21);
  *(_QWORD *)a1 = v14;
  *(_QWORD *)(a1 + 8) = &v14[24 * v9];
  *(_QWORD *)(a1 + 16) = &v14[v12];
  return v15;
}
