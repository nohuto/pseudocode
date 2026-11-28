/*
 * XREFs of ??$_Emplace_reallocate@UTestIdentifier@details@tip@@@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@QEAAPEAUTestIdentifier@details@tip@@QEAU234@$$QEAU234@@Z @ 0x18013E960
 * Callers:
 *     ??$emplace_back@UTestIdentifier@details@tip@@@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@QEAAAEAUTestIdentifier@details@tip@@$$QEAU234@@Z @ 0x18013F6FC (--$emplace_back@UTestIdentifier@details@tip@@@-$vector@UTestIdentifier@details@tip@@U-$allocator.c)
 * Callees:
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x180034F64 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Uninitialized_move@PEAUTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@YAPEAUTestIdentifier@details@tip@@QEAU123@0PEAU123@AEAU?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@Z @ 0x18013F600 (--$_Uninitialized_move@PEAUTestIdentifier@details@tip@@U-$allocator@UTestIdentifier@details@tip@.c)
 *     ?_Change_array@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@AEAAXQEAUTestIdentifier@details@tip@@_K1@Z @ 0x18014091C (-_Change_array@-$vector@UTestIdentifier@details@tip@@U-$allocator@UTestIdentifier@details@tip@@@.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801412B4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

char *__fastcall std::vector<tip::details::TestIdentifier,tip::details_abi::allocator<tip::details::TestIdentifier>>::_Emplace_reallocate<tip::details::TestIdentifier>(
        const char *a1,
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
  int v19; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = (a2 - *(_QWORD *)a1) / 20;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a1 + 1) - *(_QWORD *)a1) >> 2);
  if ( v7 == 0xCCCCCCCCCCCCCCCLL )
    std::_Xlength_error(a1);
  v8 = v7 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a1 + 2) - *(_QWORD *)a1) >> 2);
  v10 = v9 >> 1;
  if ( v9 <= 0xCCCCCCCCCCCCCCCLL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0xCCCCCCCCCCCCCCCLL )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        41LL,
        (__int64)"mincore\\testinproduction\\lib\\tip_memory.h",
        (const char *)0x8000000BLL,
        v19);
  }
  else
  {
    v11 = 0xCCCCCCCCCCCCCCCLL;
  }
  FastFailOnErr = (char *)tip::details_abi::RtlAllocateFastFailOnErr(20 * v11);
  v13 = FastFailOnErr;
  v14 = &FastFailOnErr[20 * v6];
  *(_OWORD *)v14 = *(_OWORD *)a3;
  *((_DWORD *)v14 + 4) = *(_DWORD *)(a3 + 16);
  v15 = *((_QWORD *)a1 + 1);
  v16 = *(_QWORD *)a1;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<tip::details::TestIdentifier *,tip::details_abi::allocator<tip::details::TestIdentifier>>(
      v16,
      a2,
      FastFailOnErr);
    v15 = *((_QWORD *)a1 + 1);
    v13 = v14 + 20;
    v16 = a2;
  }
  std::_Uninitialized_move<tip::details::TestIdentifier *,tip::details_abi::allocator<tip::details::TestIdentifier>>(
    v16,
    v15,
    v13);
  std::vector<tip::details::TestIdentifier,tip::details_abi::allocator<tip::details::TestIdentifier>>::_Change_array(
    a1,
    v17,
    v8,
    v11);
  return v14;
}
