/*
 * XREFs of ??$_Emplace_reallocate@UScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1800BD148
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18006AF00 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioPathTuple@Diagnostics@Microsoft@@_K1@Z @ 0x1800BD324 (-_Change_array@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTupl.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800BD3B8 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@0@@Z @ 0x1800F7104 (--$_Uninitialized_move@PEAUScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTu.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioPathTuple>(
        _QWORD *a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // rbx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  _QWORD *v14; // rsi
  _BYTE *v15; // r8
  _BYTE *v16; // r9
  _QWORD *result; // rax
  _QWORD *v18; // rdx
  _QWORD *v19; // rcx
  _QWORD *v20; // [rsp+20h] [rbp-48h]
  char *v21; // [rsp+20h] [rbp-48h]
  _QWORD *v22; // [rsp+70h] [rbp+8h]

  v5 = (__int64)&a2[-*a1] / 40;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  v7 = 0x666666666666666LL;
  if ( v6 == 0x666666666666666LL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v6 + 1;
  }
  size_of = std::_Get_size_of_n<40>(v7);
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v20 = v12;
  v14 = &v12[5 * v5];
  try
  {
    *(_BYTE *)v14 = *(_BYTE *)a3;
    *((_BYTE *)v14 + 1) = *(_BYTE *)(a3 + 1);
    v14[1] = 0LL;
    v14[3] = 0LL;
    v14[4] = 0LL;
    *(_OWORD *)(v14 + 1) = *(_OWORD *)(a3 + 8);
    *(_OWORD *)(v14 + 3) = *(_OWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 24) = 0LL;
    *(_QWORD *)(a3 + 32) = 7LL;
    *(_WORD *)(a3 + 8) = 0;
    v22 = v14;
    v15 = (_BYTE *)a1[1];
    v16 = (_BYTE *)*a1;
    if ( a2 == v15 )
    {
      if ( v16 != v15 )
      {
        v18 = v16 + 32;
        v19 = v12 + 4;
        do
        {
          *((_BYTE *)v19 - 32) = *v16;
          *((_BYTE *)v19 - 31) = *((_BYTE *)v18 - 31);
          *(v19 - 3) = 0LL;
          *(v19 - 1) = 0LL;
          *v19 = 0LL;
          *(_OWORD *)(v19 - 3) = *(_OWORD *)(v18 - 3);
          *(_OWORD *)(v19 - 1) = *(_OWORD *)(v18 - 1);
          *(v18 - 1) = 0LL;
          *v18 = 7LL;
          *((_WORD *)v18 - 12) = 0;
          v19 += 5;
          v16 += 40;
          v18 += 5;
        }
        while ( v16 != v15 );
      }
    }
    else
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioPathTuple *>(*a1, a2, v12);
      v22 = v13;
      std::_Uninitialized_move<Microsoft::Diagnostics::ScenarioPathTuple *>(a2, a1[1], v14 + 5);
    }
    std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Change_array(a1, v13, v8, v7, v20);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>(v22, v14 + 5);
    std::_Deallocate<16,0>(v21, 40 * v7);
    throw;
  }
  return result;
}
