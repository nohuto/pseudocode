/*
 * XREFs of _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType_____::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType__________::_1_::catch$62 @ 0x1800F87F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002E8A0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     _CxxThrowException_0 @ 0x18009C763 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType_____::insert_std::_Deque_const_iterator_std::_Deque_val_std::_Deque_simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType__________::_1_::catch_62(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // rbx
  unsigned __int64 v3; // rdi

  v2 = *(_QWORD **)(a2 + 256);
  v3 = *(_QWORD *)(a2 + 272);
  while ( v3 < v2[4] )
  {
    if ( v2[4] )
    {
      std::string::_Tidy(*(void ***)(v2[1] + 8 * (v2[3] & (v2[2] - 1LL))), 1, 0LL);
      if ( v2[4]-- == 1LL )
        v2[3] = 0LL;
      else
        ++v2[3];
    }
  }
  throw;
}
