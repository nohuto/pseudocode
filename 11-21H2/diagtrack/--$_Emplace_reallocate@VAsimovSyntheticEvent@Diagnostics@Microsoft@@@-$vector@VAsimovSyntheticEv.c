/*
 * XREFs of ??$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x18012B098
 * Callers:
 *     ??$emplace_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@$$QEAV234@@Z @ 0x18012B050 (--$emplace_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VAsimovSyntheticEvent@Dia.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18012B200 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ?_Change_array@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@_K1@Z @ 0x18012B440 (-_Change_array@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSynthet.c)
 *     ??$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@@Z @ 0x18012B4D4 (--$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSynth.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Emplace_reallocate<Microsoft::Diagnostics::AsimovSyntheticEvent>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rax
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  _QWORD *v10; // rsi
  _QWORD *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  char *v15; // [rsp+20h] [rbp-48h]
  __int64 v16; // [rsp+20h] [rbp-48h]
  _QWORD *v17; // [rsp+70h] [rbp+8h]
  __int64 v18; // [rsp+78h] [rbp+10h]

  v4 = (a2 - *a1) / 1112;
  v5 = 0x3AEF6CA970586723LL * ((a1[1] - *a1) >> 3);
  if ( v5 == 0x3AEF6CA9705867LL )
    std::_Xlength_error("vector too long");
  v6 = v5 + 1;
  v7 = 0x3AEF6CA970586723LL * ((a1[2] - *a1) >> 3);
  v8 = v7 >> 1;
  if ( v7 <= 0x3AEF6CA9705867LL - (v7 >> 1) )
  {
    v9 = v5 + 1;
    if ( v8 + v7 >= v6 )
      v9 = v8 + v7;
    v18 = v9;
    if ( v9 > 0x3AEF6CA9705867LL )
      std::_Throw_bad_array_new_length();
  }
  else
  {
    v9 = 0x3AEF6CA9705867LL;
    v18 = 0x3AEF6CA9705867LL;
  }
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(1112 * v9);
  v11 = &v10[139 * v4];
  try
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v11);
    v17 = v11;
    v12 = a1[1];
    v13 = *a1;
    if ( a2 == v12 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovSyntheticEvent *>(v13, v12, v10, a1, v10);
    }
    else
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovSyntheticEvent *>(v13, a2, v10, a1, v10);
      v17 = v10;
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovSyntheticEvent *>(a2, a1[1], v11 + 139, a1, v16);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(v17, v11 + 139);
    std::_Deallocate<16,0>(v15, 1112 * v18);
    throw;
  }
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Change_array(a1, v10, v6, v9);
  return v11;
}
