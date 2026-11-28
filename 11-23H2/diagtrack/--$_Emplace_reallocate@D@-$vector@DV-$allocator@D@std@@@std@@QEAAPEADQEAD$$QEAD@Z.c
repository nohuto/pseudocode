/*
 * XREFs of ??$_Emplace_reallocate@D@?$vector@DV?$allocator@D@std@@@std@@QEAAPEADQEAD$$QEAD@Z @ 0x18018DC60
 * Callers:
 *     ?push_back@?$vector@DV?$allocator@D@std@@@std@@QEAAX$$QEAD@Z @ 0x1801394E0 (-push_back@-$vector@DV-$allocator@D@std@@@std@@QEAAX$$QEAD@Z.c)
 *     ?get@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$iterator_input_adapter@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@@detail@2@@detail@nlohmann@@AEAAHXZ @ 0x18013BCFC (-get@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ?reset@?$lexer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$iterator_input_adapter@V?$_String_view_iterator@U?$char_traits@D@std@@@std@@@detail@2@@detail@nlohmann@@AEAAXXZ @ 0x18014CB18 (-reset@-$lexer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x1800AA474 (-allocate@-$allocator@D@std@@QEAAPEAD_K@Z.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

char *__fastcall std::vector<char>::_Emplace_reallocate<char>(__int64 a1, char *a2, char *a3)
{
  char *v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // rax
  char *v13; // rsi
  char *v14; // r14
  char *v15; // r8
  _BYTE *v16; // rdx
  char *v17; // rcx
  size_t v18; // r8
  char *result; // rax
  char *v20; // [rsp+58h] [rbp+10h]

  v6 = &a2[-*(_QWORD *)a1];
  v7 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v8 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = *(_QWORD *)(a1 + 16) - *(_QWORD *)a1;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v7 + 1;
  }
  v12 = (char *)std::allocator<char>::allocate(v10, v8);
  v13 = v12;
  v20 = v12;
  try
  {
    v14 = &v6[(_QWORD)v12];
    *v14 = *a3;
    v15 = *(char **)(a1 + 8);
    v16 = *(_BYTE **)a1;
    v17 = v12;
    if ( a2 == v15 )
    {
      v18 = v15 - v16;
    }
    else
    {
      memmove_0(v12, v16, (size_t)&a2[-*(_QWORD *)a1]);
      v17 = v14 + 1;
      v18 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
      v16 = a2;
    }
    memmove_0(v17, v16, v18);
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(*(char **)a1, *(_QWORD *)(a1 + 16) - *(_QWORD *)a1);
    *(_QWORD *)a1 = v13;
    *(_QWORD *)(a1 + 8) = &v13[v9];
    *(_QWORD *)(a1 + 16) = &v13[v8];
    result = v14;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v20, v8);
    throw;
  }
  return result;
}
