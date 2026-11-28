/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@QEAA@XZ @ 0x180178804
 * Callers:
 *     _std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char_______::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char________::_1_::dtor$1 @ 0x18031942C (_std--vector_std--basic_string_char_std--char_traits_char__std--allocator_char____s_ea_18031942C.c)
 * Callees:
 *     <none>
 */

char **__fastcall std::_Uninitialized_backout_al<std::allocator<std::string>>::~_Uninitialized_backout_al<std::allocator<std::string>>(
        char ***a1)
{
  return std::_Destroy_range<std::allocator<std::string>>(*a1, a1[1]);
}
