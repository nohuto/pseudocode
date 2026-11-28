/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18005CB0C
 * Callers:
 *     ??$_Emplace@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@?$_Tree@V?$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@1@@Z @ 0x180131110 (--$_Emplace@U-$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@-$_T.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180196BF8 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@.c)
 *     ??1?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180196C58 (--1-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CBUhstring@winrt@@U12@@std@@PEAX.c)
 *     _std::_Tree_std::_Tmap_traits_winrt::hstring_winrt::hstring_std::less_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__winrt::hstring____0___::_Emplace_hint_std::pair_winrt::hstring_const__winrt::hstring__const_&__::_1_::dtor$2 @ 0x1802BDD3B (_std--_Tree_std--_Tmap_traits_winrt--hstring_winrt--hstring_std--less_winrt--hstring__std--alloc.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<winrt::hstring const,winrt::hstring>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<winrt::hstring const,winrt::hstring>,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    operator delete(v1);
}
