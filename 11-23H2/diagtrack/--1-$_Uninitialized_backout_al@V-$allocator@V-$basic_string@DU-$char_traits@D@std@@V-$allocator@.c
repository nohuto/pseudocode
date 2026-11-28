/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@QEAA@XZ @ 0x180167A1C
 * Callers:
 *     _std::_Uninitialized_copy_std::basic_string_char_std::char_traits_char__std::allocator_char____const___std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char________::_1_::dtor$0 @ 0x180358018 (_std--_Uninitialized_copy_std--basic_string_char_std--char_traits_char__std--allocator_char____c.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::_Uninitialized_backout_al<std::allocator<std::string>>::~_Uninitialized_backout_al<std::allocator<std::string>>(
        char **a1)
{
  return std::_Destroy_range<std::allocator<std::string>>(*a1, a1[1]);
}
