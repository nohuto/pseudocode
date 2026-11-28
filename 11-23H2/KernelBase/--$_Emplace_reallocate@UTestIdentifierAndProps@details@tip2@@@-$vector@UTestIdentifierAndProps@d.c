/*
 * XREFs of ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@QEAAPEAUTestIdentifierAndProps@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x1800CF270
 * Callers:
 *     ?Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@@Z @ 0x1800D2AC0 (-Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@t.c)
 * Callees:
 *     ??$_Uninitialized_move@PEAUTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@YAPEAUTestIdentifierAndProps@details@tip2@@QEAU123@0PEAU123@AEAU?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@Z @ 0x1800D0144 (--$_Uninitialized_move@PEAUTestIdentifierAndProps@details@tip2@@U-$allocator@UTestIdentifierAndP.c)
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x1800DDBFC (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800DFEFC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180130AD0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char *__fastcall std::vector<tip2::details::TestIdentifierAndProps,tip2::details_abi::allocator<tip2::details::TestIdentifierAndProps>>::_Emplace_reallocate<tip2::details::TestIdentifierAndProps>(
        __int64 *a1,
        PVOID a2,
        __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // r15
  char *FastFailOnErr; // rdi
  char *v14; // r8
  char *v15; // rsi
  PVOID v16; // rdx
  __int64 v17; // rcx
  void *v18; // rdx
  char *result; // rax
  unsigned __int64 v20; // rax
  unsigned int v21; // eax
  int v22; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = ((__int64)a2 - *a1) / 56;
  v7 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 3);
  if ( v7 == 0x492492492492492LL )
    std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength();
  v8 = v7 + 1;
  v9 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x492492492492492LL - (v9 >> 1) )
  {
    v20 = v10 + v9;
    v11 = v8;
    if ( v20 >= v8 )
      v11 = v20;
    if ( v11 > 0x492492492492492LL )
    {
      v21 = wil::verify_hresult<long>(2147483659LL);
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x29,
        (unsigned int)"mincore\\testinproduction\\lib\\tip_memory.h",
        (const char *)v21,
        v22);
    }
  }
  else
  {
    v11 = 0x492492492492492LL;
  }
  v12 = 56 * v11;
  FastFailOnErr = (char *)tip2::details_abi::RtlAllocateFastFailOnErr(56 * v11, v10);
  v14 = FastFailOnErr;
  v15 = &FastFailOnErr[56 * v6];
  *(_OWORD *)v15 = *(_OWORD *)a3;
  *((_OWORD *)v15 + 1) = *(_OWORD *)(a3 + 16);
  *((_OWORD *)v15 + 2) = *(_OWORD *)(a3 + 32);
  *((_QWORD *)v15 + 6) = *(_QWORD *)(a3 + 48);
  v16 = (PVOID)a1[1];
  v17 = *a1;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<tip2::details::TestIdentifierAndProps *,tip2::details_abi::allocator<tip2::details::TestIdentifierAndProps>>(
      v17,
      a2,
      FastFailOnErr);
    v16 = (PVOID)a1[1];
    v14 = v15 + 56;
    v17 = (__int64)a2;
  }
  std::_Uninitialized_move<tip2::details::TestIdentifierAndProps *,tip2::details_abi::allocator<tip2::details::TestIdentifierAndProps>>(
    v17,
    v16,
    v14);
  if ( *a1 )
    tip2::details_abi::RtlFreeFastFailOnErr((PVOID)*a1, v18);
  result = v15;
  *a1 = (__int64)FastFailOnErr;
  a1[1] = (__int64)&FastFailOnErr[56 * v8];
  a1[2] = (__int64)&FastFailOnErr[v12];
  return result;
}
