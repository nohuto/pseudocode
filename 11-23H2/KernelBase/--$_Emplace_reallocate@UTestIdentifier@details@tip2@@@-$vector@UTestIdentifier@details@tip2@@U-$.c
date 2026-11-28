/*
 * XREFs of ??$_Emplace_reallocate@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@QEAAPEAUTestIdentifier@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x1800CF114
 * Callers:
 *     ??$emplace_back@UTestIdentifier@details@tip2@@@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@QEAA?A_T$$QEAUTestIdentifier@details@tip2@@@Z @ 0x1800D0248 (--$emplace_back@UTestIdentifier@details@tip2@@@-$vector@UTestIdentifier@details@tip2@@U-$allocat.c)
 * Callees:
 *     ??$_Uninitialized_move@PEAUTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@YAPEAUTestIdentifier@details@tip2@@QEAU123@0PEAU123@AEAU?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@Z @ 0x1800D0114 (--$_Uninitialized_move@PEAUTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip.c)
 *     ?_Change_array@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEAAXQEAUTestIdentifier@details@tip2@@_K1@Z @ 0x1800DD958 (-_Change_array@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@.c)
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x1800DDBFC (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z @ 0x1800DFEFC (-RtlAllocateFastFailOnErr@details_abi@tip2@@YAPEAX_K@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180130AD0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char *__fastcall std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Emplace_reallocate<tip2::details::TestIdentifier>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  char *FastFailOnErr; // rax
  char *v13; // r8
  char *v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r10
  unsigned int v19; // eax
  int v20; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = (a2 - *a1) / 20;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 2);
  if ( v7 == 0xCCCCCCCCCCCCCCCLL )
    std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength();
  v8 = v7 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 2);
  v10 = v9 >> 1;
  if ( v9 <= 0xCCCCCCCCCCCCCCCLL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0xCCCCCCCCCCCCCCCLL )
    {
      v19 = wil::verify_hresult<long>(2147483659LL);
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x29,
        (unsigned int)"mincore\\testinproduction\\lib\\tip_memory.h",
        (const char *)v19,
        v20);
    }
  }
  else
  {
    v11 = 0xCCCCCCCCCCCCCCCLL;
  }
  FastFailOnErr = (char *)tip2::details_abi::RtlAllocateFastFailOnErr(20 * v11, v10);
  v13 = FastFailOnErr;
  v14 = &FastFailOnErr[20 * v6];
  *(_OWORD *)v14 = *(_OWORD *)a3;
  *((_DWORD *)v14 + 4) = *(_DWORD *)(a3 + 16);
  v15 = a1[1];
  v16 = *a1;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<tip2::details::TestIdentifier *,tip2::details_abi::allocator<tip2::details::TestIdentifier>>(
      v16,
      a2,
      FastFailOnErr);
    v15 = a1[1];
    v13 = v14 + 20;
    v16 = a2;
  }
  std::_Uninitialized_move<tip2::details::TestIdentifier *,tip2::details_abi::allocator<tip2::details::TestIdentifier>>(
    v16,
    v15,
    v13);
  std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Change_array(
    a1,
    v17,
    v8,
    v11);
  return v14;
}
