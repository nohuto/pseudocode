/*
 * XREFs of ??$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x1800A7418
 * Callers:
 *     ??$emplace_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA?A_T$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18017F3F8 (--$emplace_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VAsimovSyntheticEvent@Dia.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1800A7574 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ?_Change_array@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@_K1@Z @ 0x18014B89C (-_Change_array@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSynthet.c)
 *     ??$_Get_size_of_n@$0EKA@@std@@YA_K_K@Z @ 0x18014DE54 (--$_Get_size_of_n@$0EKA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@@Z @ 0x1801605C4 (--$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSynth.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Emplace_reallocate<Microsoft::Diagnostics::AsimovSyntheticEvent>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  __int64 v6; // r12
  __int64 v7; // rbx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  _QWORD *v12; // rsi
  _QWORD *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rcx
  char *v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+20h] [rbp-48h]
  _QWORD *v19; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 1184;
  v6 = 0x14C1BACF914C1BADLL * ((a1[1] - *a1) >> 5);
  v7 = 0x3759F22983759FLL;
  if ( v6 == 0x3759F22983759FLL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0x14C1BACF914C1BADLL * ((a1[2] - *a1) >> 5);
  v10 = v9 >> 1;
  if ( v9 <= 0x3759F22983759FLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  size_of = std::_Get_size_of_n<1184>(v7);
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = &v12[148 * v5];
  try
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v13, a3);
    v19 = v13;
    v14 = a1[1];
    v15 = *a1;
    if ( a2 == v14 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovSyntheticEvent *>(v15, v14, v12, a1, v12);
    }
    else
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovSyntheticEvent *>(v15, a2, v12, a1, v12);
      v19 = v12;
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovSyntheticEvent *>(a2, a1[1], v13 + 148, a1, v18);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(v19, v13 + 148);
    std::_Deallocate<16,0>(v17, 1184 * v7);
    throw;
  }
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Change_array(a1, v12, v8, v7);
  return v13;
}
