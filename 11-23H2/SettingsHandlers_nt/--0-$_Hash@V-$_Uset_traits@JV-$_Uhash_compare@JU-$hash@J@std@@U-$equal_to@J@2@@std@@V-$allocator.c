/*
 * XREFs of ??0?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@1@AEBV?$allocator@J@1@@Z @ 0x180032368
 * Callers:
 *     _lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator() @ 0x18003627C (_lambda_4c4884fd4f3d594386a6997b9f988cb3_--operator().c)
 * Callees:
 *     ?_Alloc_sentinel_and_proxy@?$list@JV?$allocator@J@std@@@std@@AEAAXXZ @ 0x18004D230 (-_Alloc_sentinel_and_proxy@-$list@JV-$allocator@J@std@@@std@@AEAAXXZ.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18004D2BC (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 */

// Hidden C++ exception states: #wind=2
int *__fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>(
        __int64 a1,
        int *a2)
{
  dword_180383540 = *a2;
  qword_180383548 = 0LL;
  qword_180383550 = 0LL;
  std::list<long>::_Alloc_sentinel_and_proxy(&qword_180383548);
  qword_180383558 = 0LL;
  xmmword_180383560 = 0LL;
  qword_180383570 = 7LL;
  qword_180383578 = 8LL;
  dword_180383540 = LODWORD(FLOAT_1_0);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    &qword_180383558,
    16LL,
    qword_180383548);
  return &dword_180383540;
}
