/*
 * XREFs of _lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator() @ 0x18003627C
 * Callers:
 *     _anonymous_namespace_::_dynamic_initializer_for__c_errorSuccessHresults__ @ 0x180004700 (_anonymous_namespace_--_dynamic_initializer_for__c_errorSuccessHresults__.c)
 * Callees:
 *     ??$emplace@J@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@$$QEAJ@Z @ 0x180030A74 (--$emplace@J@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-.c)
 *     ??0?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@1@AEBV?$allocator@J@1@@Z @ 0x180032368 (--0-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator()(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  _BYTE v7[24]; // [rsp+28h] [rbp-18h] BYREF
  int v8; // [rsp+58h] [rbp+18h] BYREF
  int v9; // [rsp+5Ch] [rbp+1Ch]

  v9 = HIDWORD(a2);
  v8 = 0;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>(
    a1,
    &v8);
  v8 = 0;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::emplace<long>(
    v2,
    (__int64)v7,
    (unsigned __int8 *)&v8);
  v8 = -2147023255;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::emplace<long>(
    v3,
    (__int64)v7,
    (unsigned __int8 *)&v8);
  v8 = -2147021886;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::emplace<long>(
    v4,
    (__int64)v7,
    (unsigned __int8 *)&v8);
  v8 = -2147021885;
  std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::emplace<long>(
    v5,
    (__int64)v7,
    (unsigned __int8 *)&v8);
  return &dword_180383540;
}
