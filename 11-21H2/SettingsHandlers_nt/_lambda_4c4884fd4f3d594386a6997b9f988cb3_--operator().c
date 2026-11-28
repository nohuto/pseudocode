/*
 * XREFs of _lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator() @ 0x18002F218
 * Callers:
 *     _anonymous_namespace_::_dynamic_initializer_for__c_errorSuccessHresults__ @ 0x1800038F0 (_anonymous_namespace_--_dynamic_initializer_for__c_errorSuccessHresults__.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$emplace@J@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@$$QEAJ@Z @ 0x1800293AC (--$emplace@J@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18004A3D4 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 */

// Hidden C++ exception states: #wind=3
int *__fastcall lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator()(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  _BYTE v8[24]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+58h] [rbp+18h] BYREF

  v9 = a2;
  dword_18033B640 = 0;
  qword_18033B648 = 0LL;
  qword_18033B650 = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x18uLL);
  *v2 = v2;
  v2[1] = v2;
  qword_18033B648 = (__int64)v2;
  qword_18033B658 = 0LL;
  xmmword_18033B660 = 0LL;
  qword_18033B670 = 7LL;
  qword_18033B678 = 8LL;
  dword_18033B640 = LODWORD(FLOAT_1_0);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    &qword_18033B658,
    16LL,
    v2);
  LODWORD(v9) = 0;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::emplace<long>(
    v3,
    (__int64)v8,
    &v9);
  LODWORD(v9) = -2147023255;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::emplace<long>(
    v4,
    (__int64)v8,
    &v9);
  LODWORD(v9) = -2147021886;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::emplace<long>(
    v5,
    (__int64)v8,
    &v9);
  LODWORD(v9) = -2147021885;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::emplace<long>(
    v6,
    (__int64)v8,
    &v9);
  return &dword_18033B640;
}
