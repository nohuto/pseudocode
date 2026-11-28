/*
 * XREFs of ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@AEAAPEAUTestIdentifierAndProps@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x180170500
 * Callers:
 *     ?Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@@Z @ 0x18012119C (-Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@t.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x18008297C (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800829BC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18011EF08 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012361C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 */

char *__fastcall std::vector<tip2::details::TestIdentifierAndProps,tip2::details_abi::allocator<tip2::details::TestIdentifierAndProps>>::_Emplace_reallocate<tip2::details::TestIdentifierAndProps>(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  const char *v4; // r9
  __int64 v7; // rsi
  __int64 v8; // rax
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  __int64 v12; // r15
  char *FastFailOnErr; // rdi
  void *v14; // rcx
  char *v15; // rsi
  char *v16; // r8
  _BYTE *v17; // rdx
  size_t v18; // r8
  unsigned __int64 v19; // rax
  void *v20; // rdx
  char *result; // rax
  int v22; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = &a2[-*(_QWORD *)a1];
  v7 = (__int64)v4 / 56;
  v8 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3);
  if ( v8 == 0x492492492492492LL )
    std::_Xlength_error((const char *)a1, 0x6DB6DB6DB6DB6DB7LL, 0x492492492492492LL, v4);
  v9 = v8 + 1;
  v10 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  if ( v10 <= 0x492492492492492LL - (v10 >> 1) )
  {
    v19 = (v10 >> 1) + v10;
    v11 = v9;
    if ( v19 >= v9 )
      v11 = v19;
    if ( v11 > 0x492492492492492LL )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        42LL,
        (__int64)"mincore\\testinproduction\\lib\\tip_memory.h",
        (const char *)0x8000000BLL,
        v22);
  }
  else
  {
    v11 = 0x492492492492492LL;
  }
  v12 = 56 * v11;
  FastFailOnErr = (char *)tip2::details_abi::RtlAllocateFastFailOnErr(56 * v11);
  v14 = FastFailOnErr;
  v15 = &FastFailOnErr[56 * v7];
  *(_OWORD *)v15 = *(_OWORD *)a3;
  *((_OWORD *)v15 + 1) = *(_OWORD *)(a3 + 16);
  *((_OWORD *)v15 + 2) = *(_OWORD *)(a3 + 32);
  *((_QWORD *)v15 + 6) = *(_QWORD *)(a3 + 48);
  v16 = *(char **)(a1 + 8);
  v17 = *(_BYTE **)a1;
  if ( a2 == v16 )
  {
    v18 = v16 - v17;
  }
  else
  {
    memmove_0(FastFailOnErr, v17, (size_t)&a2[-*(_QWORD *)a1]);
    v14 = v15 + 56;
    v18 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
    v17 = a2;
  }
  memmove_0(v14, v17, v18);
  if ( *(_QWORD *)a1 )
    tip2::details_abi::RtlFreeFastFailOnErr(*(PVOID *)a1, v20);
  result = v15;
  *(_QWORD *)a1 = FastFailOnErr;
  *(_QWORD *)(a1 + 8) = &FastFailOnErr[56 * v9];
  *(_QWORD *)(a1 + 16) = &FastFailOnErr[v12];
  return result;
}
