/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z @ 0x180120768
 * Callers:
 *     ?create@parse_error@detail@nlohmann@@SA?AV123@HAEBUposition_t@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180130B68 (-create@parse_error@detail@nlohmann@@SA-AV123@HAEBUposition_t@23@AEBV-$basic_string@DU-$char_tra.c)
 *     ?exception_message@?$parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@V?$iterator_input_adapter@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@@detail@2@@detail@nlohmann@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4token_type@?$lexer_base@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@23@AEBV45@@Z @ 0x180130D10 (-exception_message@-$parser@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@.c)
 *     ?name@exception@detail@nlohmann@@KA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV45@H@Z @ 0x180131270 (-name@exception@detail@nlohmann@@KA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@0@Z @ 0x1801317A8 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1801317A8.c)
 * Callees:
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CA_K_K00@Z @ 0x1800A98B0 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CA_K_K00@Z.c)
 *     ?allocate@?$allocator@D@std@@QEAAPEAD_K@Z @ 0x1800A9AA4 (-allocate@-$allocator@D@std@@QEAAPEAD_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801777BC (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

__int64 *__fastcall std::string::string(__int64 *a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v5; // rdi
  _QWORD *v6; // rsi
  size_t v7; // rbp
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r13
  __int64 *v11; // rax
  size_t v12; // r8
  const void *v13; // rdx
  char *v14; // rcx
  char *v15; // rbx
  unsigned __int64 v16; // rbx
  __int64 v17; // rcx
  char *v18; // rax
  char *v19; // r12

  *a1 = 0LL;
  v5 = a4;
  a1[2] = 0LL;
  v6 = a3;
  a1[3] = 0LL;
  v7 = a3[2];
  v8 = a4[2];
  v9 = a4[3];
  v10 = v8 + v7;
  if ( v8 <= a3[3] - v7 && v9 <= a3[3] )
  {
    v11 = a1;
    *(_OWORD *)a1 = *(_OWORD *)a3;
    *((_OWORD *)a1 + 1) = *((_OWORD *)a3 + 1);
    a3[2] = 0LL;
    a3[3] = 15LL;
    *(_BYTE *)a3 = 0;
    if ( (unsigned __int64)a1[3] >= 0x10 )
      v11 = (__int64 *)*a1;
    if ( a4[3] >= 0x10uLL )
      v5 = (_QWORD *)*a4;
    v12 = v8 + 1;
    v13 = v5;
    v14 = (char *)v11 + v7;
LABEL_8:
    memcpy_0(v14, v13, v12);
    a1[2] = v10;
    return a1;
  }
  if ( v7 <= v9 - v8 )
  {
    *(_OWORD *)a1 = *(_OWORD *)a4;
    *((_OWORD *)a1 + 1) = *((_OWORD *)a4 + 1);
    a4[2] = 0LL;
    *(_BYTE *)a4 = 0;
    a4[3] = 15LL;
    v15 = (char *)*a1;
    memmove_0((void *)(*a1 + v7), (const void *)*a1, v8 + 1);
    if ( v6[3] >= 0x10uLL )
      v6 = (_QWORD *)*v6;
    v12 = v7;
    v13 = v6;
    v14 = v15;
    goto LABEL_8;
  }
  if ( 0x7FFFFFFFFFFFFFFFLL - v7 < v8 )
    std::_Xlen_string();
  v16 = std::string::_Calculate_growth(v8 + v7, 0xFuLL, 0x7FFFFFFFFFFFFFFFuLL);
  v18 = (char *)std::allocator<char>::allocate(v17, v16 + 1);
  *a1 = (__int64)v18;
  v19 = v18;
  a1[2] = v10;
  a1[3] = v16;
  if ( v6[3] >= 0x10uLL )
    v6 = (_QWORD *)*v6;
  memcpy_0(v18, v6, v7);
  if ( v5[3] >= 0x10uLL )
    v5 = (_QWORD *)*v5;
  memcpy_0(&v19[v7], v5, v8 + 1);
  return a1;
}
