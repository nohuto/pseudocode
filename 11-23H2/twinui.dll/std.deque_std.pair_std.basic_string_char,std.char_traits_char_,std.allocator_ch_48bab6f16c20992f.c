/*
 * XREFs of ?pop_front@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXXZ
 * Callers:
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char_________::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____std::basic_string_char_std::char_traits_char__std::allocator_char______________::_1_::catch$102
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 */

__int64 __fastcall std::deque<std::pair<std::string,std::string>>::pop_front(_QWORD *a1)
{
  const void **v2; // rbx
  __int64 result; // rax

  if ( a1[4] )
  {
    v2 = *(const void ***)(a1[1] + 8 * (a1[3] & (a1[2] - 1LL)));
    std::string::_Tidy(v2 + 4, 1, 0LL);
    result = std::string::_Tidy(v2, 1, 0LL);
    if ( a1[4]-- == 1LL )
    {
      a1[3] = 0LL;
    }
    else
    {
      ++a1[3];
    }
  }
  return result;
}
