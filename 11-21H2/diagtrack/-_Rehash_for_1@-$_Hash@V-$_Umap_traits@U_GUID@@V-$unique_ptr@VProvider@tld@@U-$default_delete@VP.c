/*
 * XREFs of ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@U_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x18020C4D0
 * Callers:
 *     ??$emplace@AEBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@$$QEAV?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@1@@Z @ 0x18020B378 (--$emplace@AEBU_GUID@@V-$unique_ptr@VProvider@tld@@U-$default_delete@VProvider@tld@@@std@@@std@@.c)
 * Callees:
 *     _o_ceilf_0 @ 0x18017A214 (_o_ceilf_0.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,std::unique_ptr<tld::Provider>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::unique_ptr<tld::Provider>>>,0>>::_Rehash_for_1(
        __int64 a1)
{
  __int64 v1; // rdx
  bool v3; // sf
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rbx
  float v6; // xmm0_4
  float v7; // xmm0_4
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx

  v1 = *(_QWORD *)(a1 + 16);
  v3 = v1 + 1 < 0;
  v4 = v1 + 1;
  v5 = *(_QWORD *)(a1 + 56);
  if ( v3 )
    v6 = (float)(int)(v4 & 1 | (v4 >> 1)) + (float)(int)(v4 & 1 | (v4 >> 1));
  else
    v6 = (float)(int)v4;
  v7 = o_ceilf_0(v6 / *(float *)a1);
  v8 = 0LL;
  if ( v7 >= 9.223372e18 )
  {
    v7 = v7 - 9.223372e18;
    if ( v7 < 9.223372e18 )
      v8 = 0x8000000000000000uLL;
  }
  v9 = v8 + (unsigned int)(int)v7;
  v10 = 8LL;
  if ( v9 > 8 )
    v10 = v9;
  if ( v5 < v10 )
  {
    if ( v5 >= 0x200 || (v5 *= 8LL, v5 < v10) )
      v5 = v10;
  }
  return std::_Hash<std::_Umap_traits<_GUID,std::unique_ptr<tld::Provider>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::unique_ptr<tld::Provider>>>,0>>::_Forced_rehash(
           a1,
           v5);
}
