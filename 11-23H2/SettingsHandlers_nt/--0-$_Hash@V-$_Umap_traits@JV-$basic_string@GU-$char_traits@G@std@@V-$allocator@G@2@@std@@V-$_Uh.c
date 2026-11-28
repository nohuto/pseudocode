/*
 * XREFs of ??0?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@1@AEBV?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@1@@Z @ 0x18003225C
 * Callers:
 *     _lambda_0cc237de0033270eed86e58b52897475_::operator() @ 0x180036114 (_lambda_0cc237de0033270eed86e58b52897475_--operator().c)
 * Callees:
 *     ?_Alloc_sentinel_and_proxy@?$list@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18004D264 (-_Alloc_sentinel_and_proxy@-$list@U-$pair@$$CBJV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@@Z @ 0x18004D360 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 */

// Hidden C++ exception states: #wind=2
int *__fastcall std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>(
        __int64 a1,
        int *a2)
{
  dword_180383580 = *a2;
  qword_180383588 = 0LL;
  qword_180383590 = 0LL;
  std::list<std::pair<long const,std::wstring>>::_Alloc_sentinel_and_proxy(&qword_180383588);
  qword_180383598 = 0LL;
  xmmword_1803835A0 = 0LL;
  qword_1803835B0 = 7LL;
  qword_1803835B8 = 8LL;
  dword_180383580 = LODWORD(FLOAT_1_0);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<long const,std::wstring>>>>>>::_Assign_grow(
    &qword_180383598,
    16LL,
    qword_180383588);
  return &dword_180383580;
}
