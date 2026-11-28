/*
 * XREFs of ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@QEAA@XZ @ 0x1804274EC
 * Callers:
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______::_1_::dtor$8 @ 0x1800F7400 (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1800F7400.c)
 *     _Windows::Data::Input::InkAndPen::ShellHandwriting::Schema::GetMetadata_::_1_::dtor$18 @ 0x1800F750E (_Windows--Data--Input--InkAndPen--ShellHandwriting--Schema--GetMetadata_--_1_--dtor$18.c)
 *     _boost::assign_detail::generic_list_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_______::push_back_::_1_::dtor$0 @ 0x18042783E (_boost--assign_detail--generic_list_std--pair_std--basic_string_char_std--char_trai_ea_18042783E.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002E8B0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::pair<std::string,std::string>::~pair<std::string,std::string>(void **a1)
{
  std::string::_Tidy(a1 + 4, 1, 0LL);
  std::string::_Tidy(a1, 1, 0LL);
}
