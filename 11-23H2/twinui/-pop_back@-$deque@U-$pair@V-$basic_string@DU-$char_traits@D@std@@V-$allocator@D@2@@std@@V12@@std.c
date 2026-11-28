/*
 * XREFs of ?pop_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXXZ @ 0x180427338
 * Callers:
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_________::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______________::_1_::catch$103 @ 0x1800F6AF0 (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_1800F6AF0.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002E8A0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::deque<std::pair<std::string,std::string>>::pop_back(_QWORD *a1)
{
  __int64 v2; // rcx
  void **v3; // rbx

  v2 = a1[4];
  if ( v2 )
  {
    v3 = *(void ***)(a1[1] + 8 * ((a1[2] - 1LL) & (a1[3] + v2 - 1)));
    std::string::_Tidy(v3 + 4, 1, 0LL);
    std::string::_Tidy(v3, 1, 0LL);
    if ( a1[4]-- == 1LL )
      a1[3] = 0LL;
  }
}
