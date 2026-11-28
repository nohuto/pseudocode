/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@std@@QEAA@XZ @ 0x1801679FC
 * Callers:
 *     ??$_Construct_n@AEBQEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBQEAV12@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAX_KAEBQEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@1@Z @ 0x1801B73DC (--$_Construct_n@AEBQEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBQEAV12@@-.c)
 *     _std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____std::allocator_std::basic_string_char_std::char_traits_char__std::allocator_char_______::_Construct_n_std::basic_string_char_std::char_traits_char__std::allocator_char______const_&_std::basic_string_char_std::char_traits_char__std::allocator_char______const_&__::_1_::dtor$0 @ 0x180358006 (_std--vector_std--basic_string_char_std--char_traits_char__std--allocator_char____std--allocator.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXXZ @ 0x18015BBD4 (-_Tidy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$ba.c)
 */

void __fastcall std::_Tidy_guard<std::vector<std::string>>::~_Tidy_guard<std::vector<std::string>>(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<std::string>::_Tidy(v1);
}
