/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@QEAV21@AEAV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x180524240
 * Callers:
 *     ??$emplace_back@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA?A_TAEAV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x180524560 (--$emplace_back@AEAV-$basic_string_view@DU-$char_traits@D@std@@@std@@@-$vector@V-$basic_string@D.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180085DAC (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x1800860F4 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@YAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z @ 0x18027B97C (--$_Uninitialized_move@PEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$alloc.c)
 *     ?_Calculate_growth@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEBA_K_K@Z @ 0x180286B00 (-_Calculate_growth@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_K1@Z @ 0x180286BCC (-_Change_array@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocat.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18028705C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::vector<std::string>::_Emplace_reallocate<std::string_view &>(
        _QWORD *a1,
        _QWORD *a2,
        const void **a3)
{
  unsigned __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // r13
  __int64 v8; // r15
  SIZE_T size_of; // rax
  char *v10; // rax
  __int64 v11; // rsi
  char *v12; // rdi
  _QWORD *v13; // rdx
  __int64 v14; // r8
  _QWORD *v15; // rcx
  char *result; // rax
  void *v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+70h] [rbp+8h]

  v5 = (unsigned __int64)a2 - *a1;
  v6 = (__int64)(a1[1] - *a1) >> 5;
  if ( v6 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v7 = v6 + 1;
  v8 = std::vector<ShellItemData>::_Calculate_growth(a1, v6 + 1);
  size_of = std::_Get_size_of_n<32>(v8);
  v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v11 = (__int64)v10;
  v17 = v10;
  v12 = &v10[v5 & 0xFFFFFFFFFFFFFFE0uLL];
  try
  {
    *(_QWORD *)v12 = 0LL;
    *((_QWORD *)v12 + 2) = 0LL;
    *((_QWORD *)v12 + 3) = 15LL;
    std::string::assign((void **)v12, *a3, _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0]);
    v18 = (__int64)v12;
    v13 = (_QWORD *)a1[1];
    v14 = v11;
    v15 = (_QWORD *)*a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<std::string *>(v15, a2, v11);
      v18 = v11;
      v14 = (__int64)(v12 + 32);
      v13 = (_QWORD *)a1[1];
      v15 = a2;
    }
    std::_Uninitialized_move<std::string *>(v15, v13, v14);
    std::vector<std::string>::_Change_array((__int64)a1, v11, v7, v8);
    result = v12;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::string>>(v18, (__int64)(v12 + 32));
    std::_Deallocate<16,0>(v17, 32 * v8);
    throw;
  }
  return result;
}
