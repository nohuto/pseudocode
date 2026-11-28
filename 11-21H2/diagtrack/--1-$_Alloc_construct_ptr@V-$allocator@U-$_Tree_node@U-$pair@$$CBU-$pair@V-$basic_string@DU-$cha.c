/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180164AA8
 * Callers:
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802B5F64 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBU-$pair@V-$basic_string@DU-$char_tra.c)
 *     ??1?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802B5FC4 (--1-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CBU-$pair@V-$basic_string@DU-$ch.c)
 *     _std::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__const__std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char________void_______::_Tree_temp_node_std::allocator_std::_Tree_node_std::pair_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__const__std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char________void________std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__&_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char________::_1_::dtor$1 @ 0x18032AF1B (_std--_Tree_temp_node_std--allocator_std--_Tree_node_std--pair_std--pair_std--basic_ea_18032AF1B.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::pair<std::string,unsigned long> const,std::pair<std::string,std::string>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::pair<std::string,unsigned long> const,std::pair<std::string,std::string>>,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x88uLL);
}
