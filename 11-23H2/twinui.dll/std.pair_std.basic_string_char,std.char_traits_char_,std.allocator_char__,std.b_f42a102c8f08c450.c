/*
 * XREFs of ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@XZ
 * Callers:
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::dtor$8
 *     _boost::assign_detail::generic_list_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_______::push_back_::_1_::dtor$0
 *     _Windows::Data::Input::InkAndPen::ShellHandwriting::Schema::GetMetadata_::_1_::dtor$18
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 */

__int64 __fastcall std::pair<std::string,std::string>::~pair<std::string,std::string>(const void **a1)
{
  std::string::_Tidy(a1 + 4, 1, 0LL);
  return std::string::_Tidy(a1, 1, 0LL);
}
