/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180125B84
 * Callers:
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180125D80 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBW4PayloadType@@V-$vector@VCbsLanguag.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180196C28 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@V-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     _std::map_enum_PayloadType_std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature____std::less_enum_PayloadType__std::allocator_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature_________::_Try_emplace_enum_PayloadType_const_&__::_1_::dtor$2 @ 0x1802BCF3E (_std--map_enum_PayloadType_std--vector_CbsLanguageFeature_std--allocator_CbsLanguageFeature____s.c)
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____void________std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor$1 @ 0x1802BFA1B (_std--_Tree_temp_node_std--allocator_std--_Tree_node_std--basic_string_unsigned_short_std--char_.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x40uLL);
}
