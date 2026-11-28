/*
 * XREFs of ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18004A3D4
 * Callers:
 *     _lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator() @ 0x18002F218 (_lambda_4c4884fd4f3d594386a6997b9f988cb3_--operator().c)
 *     _lambda_f9efa6a8cc7c00a723afb7ec3d0771e6_::operator() @ 0x18002F328 (_lambda_f9efa6a8cc7c00a723afb7ec3d0771e6_--operator().c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAXXZ @ 0x18004B64C (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@.c)
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18004B88C (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ??0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ @ 0x1800C15F4 (--0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ.c)
 *     ??0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x1800CC414 (--0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 */

unsigned __int64 *__fastcall std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v6; // rbp
  __int64 v7; // r14
  unsigned __int64 *v8; // rdi
  unsigned __int64 *result; // rax
  unsigned __int64 v10; // rcx

  v3 = *(_QWORD *)(a1 + 8);
  v6 = (__int64)(v3 - *(_QWORD *)a1) >> 3;
  if ( v6 >= a2 )
  {
    result = 0LL;
    v10 = (v3 - *(_QWORD *)a1 + 7) >> 3;
    if ( *(_QWORD *)a1 > v3 )
      v10 = 0LL;
    if ( v10 )
    {
      result = (unsigned __int64 *)a3;
      memset64(*(void **)a1, a3, v10);
    }
  }
  else
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
      __scrt_throw_std_bad_array_new_length();
    v7 = a2;
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(8 * a2);
    if ( v6 )
      std::_Deallocate<16,0>(*(char **)a1, 8 * v6);
    result = &v8[v7];
    *(_QWORD *)a1 = v8;
    *(_QWORD *)(a1 + 8) = &v8[v7];
    *(_QWORD *)(a1 + 16) = &v8[v7];
    while ( v8 != result )
      *v8++ = a3;
  }
  return result;
}
