/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@QEAA@XZ @ 0x180120750
 * Callers:
 *     _std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_____::_Construct_n_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long____const_&_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long____const_&__::_1_::dtor$1 @ 0x18035E0FE (_std--vector_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_ea_18035E0FE.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<std::pair<std::string,unsigned __int64>>>::~_Uninitialized_backout_al<std::allocator<std::pair<std::string,unsigned __int64>>>(
        char ***a1)
{
  std::_Destroy_range<std::allocator<std::pair<std::string,unsigned __int64>>>(*a1, a1[1]);
}
