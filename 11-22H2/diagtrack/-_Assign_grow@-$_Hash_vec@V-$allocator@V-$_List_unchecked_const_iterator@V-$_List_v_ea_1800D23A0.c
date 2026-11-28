/*
 * XREFs of ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1800D23A0
 * Callers:
 *     ??0?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@1@AEBV?$allocator@_K@1@@Z @ 0x1801CE0F4 (--0-$_Hash@V-$_Uset_traits@_KV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@V-$alloc.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@_KV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1801CFB4C (-_Forced_rehash@-$_Hash@V-$_Uset_traits@_KV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1800368D0 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$fill@PEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@std@@YAXQEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@0@0AEBV10@@Z @ 0x18014F028 (--$fill@PEAV-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@V-$basic.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180164E10 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<unsigned __int64>>,std::_Iterator_base0>>>::_Assign_grow(
        char **a1,
        unsigned __int64 a2,
        __int64 a3)
{
  unsigned __int64 v5; // rbp
  __int64 v6; // rsi
  char *v7; // rax
  char *v8; // rdi
  __int64 result; // rax
  char *v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // r8
  char *v13; // rcx
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = a3;
  v5 = (a1[1] - *a1) >> 3;
  if ( v5 >= a2 )
    return std::fill<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0> *,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0>>(
             *a1,
             a1[1],
             &v14);
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_19;
  v6 = 8 * a2;
  if ( 8 * a2 >= 0x1000 )
  {
    v7 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(8 * a2);
    goto LABEL_6;
  }
  if ( v6 )
  {
    v7 = (char *)operator new(8 * a2);
LABEL_6:
    v8 = v7;
    goto LABEL_7;
  }
  v8 = 0LL;
LABEL_7:
  if ( !v5 )
    goto LABEL_8;
  v10 = *a1;
  v11 = 8 * v5;
  if ( 8 * v5 >= 0x1000 )
  {
    v12 = (char *)*((_QWORD *)v10 - 1);
    v11 += 39LL;
    v13 = (char *)(v10 - v12);
    if ( (unsigned __int64)(v13 - 8) <= 0x1F )
    {
      v10 = v12;
      goto LABEL_13;
    }
    _o__invalid_parameter_noinfo_noreturn(v13, v11);
    __debugbreak();
LABEL_19:
    std::_Throw_bad_array_new_length();
  }
LABEL_13:
  operator delete(v10, v11);
LABEL_8:
  result = (__int64)&v8[v6];
  *a1 = v8;
  a1[1] = &v8[v6];
  a1[2] = &v8[v6];
  while ( v8 != (char *)result )
  {
    *(_QWORD *)v8 = a3;
    v8 += 8;
  }
  return result;
}
