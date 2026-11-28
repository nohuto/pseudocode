/*
 * XREFs of ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip@@@?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@QEAAPEAUTestIdentifierAndProps@details@tip@@QEAU234@$$QEAU234@@Z @ 0x18013EAB0
 * Callers:
 *     ?Enumerate@TipRegistryStorage@details@tip@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@@Z @ 0x18002AD18 (-Enumerate@TipRegistryStorage@details@tip@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@ti.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x180034F64 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x180075F48 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Uninitialized_move@PEAUTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@YAPEAUTestIdentifierAndProps@details@tip@@QEAU123@0PEAU123@AEAU?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@Z @ 0x18013F630 (--$_Uninitialized_move@PEAUTestIdentifierAndProps@details@tip@@U-$allocator@UTestIdentifierAndPr.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801412B4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

char *__fastcall std::vector<tip::details::TestIdentifierAndProps,tip::details_abi::allocator<tip::details::TestIdentifierAndProps>>::_Emplace_reallocate<tip::details::TestIdentifierAndProps>(
        char *a1,
        PVOID a2,
        __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // r15
  char *FastFailOnErr; // rdi
  char *v13; // r8
  char *v14; // rsi
  PVOID v15; // rdx
  PVOID v16; // rcx
  void *v17; // rdx
  char *result; // rax
  unsigned __int64 v19; // rax
  int v20; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = ((__int64)a2 - *(_QWORD *)a1) / 56;
  v7 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)a1 + 1) - *(_QWORD *)a1) >> 3);
  if ( v7 == 0x492492492492492LL )
    std::_Xlength_error(a1);
  v8 = v7 + 1;
  v9 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)a1 + 2) - *(_QWORD *)a1) >> 3);
  if ( v9 <= 0x492492492492492LL - (v9 >> 1) )
  {
    v19 = (v9 >> 1) + v9;
    v10 = v8;
    if ( v19 >= v8 )
      v10 = v19;
    if ( v10 > 0x492492492492492LL )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        41LL,
        (__int64)"mincore\\testinproduction\\lib\\tip_memory.h",
        (const char *)0x8000000BLL,
        v20);
  }
  else
  {
    v10 = 0x492492492492492LL;
  }
  v11 = 56 * v10;
  FastFailOnErr = (char *)tip::details_abi::RtlAllocateFastFailOnErr(56 * v10);
  v13 = FastFailOnErr;
  v14 = &FastFailOnErr[56 * v6];
  *(_OWORD *)v14 = *(_OWORD *)a3;
  *((_OWORD *)v14 + 1) = *(_OWORD *)(a3 + 16);
  *((_OWORD *)v14 + 2) = *(_OWORD *)(a3 + 32);
  *((_QWORD *)v14 + 6) = *(_QWORD *)(a3 + 48);
  v15 = (PVOID)*((_QWORD *)a1 + 1);
  v16 = *(PVOID *)a1;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<tip::details::TestIdentifierAndProps *,tip::details_abi::allocator<tip::details::TestIdentifierAndProps>>(
      v16,
      a2,
      FastFailOnErr);
    v15 = (PVOID)*((_QWORD *)a1 + 1);
    v13 = v14 + 56;
    v16 = a2;
  }
  std::_Uninitialized_move<tip::details::TestIdentifierAndProps *,tip::details_abi::allocator<tip::details::TestIdentifierAndProps>>(
    v16,
    v15,
    v13);
  if ( *(_QWORD *)a1 )
    tip::details_abi::RtlFreeFastFailOnErr(*(PVOID *)a1, v17);
  *(_QWORD *)a1 = FastFailOnErr;
  result = v14;
  *((_QWORD *)a1 + 1) = &FastFailOnErr[56 * v8];
  *((_QWORD *)a1 + 2) = &FastFailOnErr[v11];
  return result;
}
