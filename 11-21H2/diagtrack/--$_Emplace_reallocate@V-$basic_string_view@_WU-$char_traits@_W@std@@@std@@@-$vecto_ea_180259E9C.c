/*
 * XREFs of ??$_Emplace_reallocate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAAPEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@QEAV21@$$QEAV21@@Z @ 0x180259E9C
 * Callers:
 *     ??$make_vector_from_convertible_types@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@X@General@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18025A55C (--$make_vector_from_convertible_types@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$bas.c)
 * Callees:
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18008C404 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@YAPEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@0@@Z @ 0x18025A47C (--$_Uninitialized_move@PEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$ba.c)
 */

_OWORD *__fastcall std::vector<std::wstring_view>::_Emplace_reallocate<std::wstring_view>(
        __int64 *a1,
        char *a2,
        _OWORD *a3)
{
  char *v6; // r15
  __int64 v7; // r14
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  _QWORD *v13; // rsi
  _OWORD *v14; // r15
  char *v15; // rdx
  _OWORD *v16; // r8
  char *v17; // rcx

  v6 = &a2[-*a1];
  v7 = (a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = (a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  size_of = std::_Get_size_of_n<16>(v8);
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = (_OWORD *)((char *)v13 + ((unsigned __int64)v6 & 0xFFFFFFFFFFFFFFF0uLL));
  *v14 = *a3;
  v15 = (char *)a1[1];
  v16 = v13;
  v17 = (char *)*a1;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<std::wstring_view *>(v17, a2, v13);
    v16 = v14 + 1;
    v15 = (char *)a1[1];
    v17 = a2;
  }
  std::_Uninitialized_move<std::wstring_view *>(v17, v15, v16);
  if ( *a1 )
    std::_Deallocate<16,0>((char *)*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
  *a1 = (__int64)v13;
  a1[1] = (__int64)&v13[2 * v9];
  a1[2] = (__int64)&v13[2 * v8];
  return v14;
}
