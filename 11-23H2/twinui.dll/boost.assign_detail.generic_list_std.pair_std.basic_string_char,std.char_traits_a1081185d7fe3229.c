/*
 * XREFs of ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@assign_detail@boost@@QEAA@XZ
 * Callers:
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType__::_1_::dtor$0
 *     _Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::_dynamic_initializer_for___name_to_value_HandwritingPanelBehaviorType___::_1_::dtor$1
 *     _Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::_dynamic_initializer_for___name_to_value_HandwritingPanelLineHeightType___::_1_::dtor$1
 *     Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::_dynamic_initializer_for___name_to_value_HandwritingPanelBehaviorType__
 *     Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::_dynamic_initializer_for___name_to_value_HandwritingPanelLineHeightType__
 * Callees:
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@2@@std@@IEAAXXZ
 */

__int64 __fastcall boost::assign_detail::generic_list<std::pair<std::string,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>::~generic_list<std::pair<std::string,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>(
        __int64 *a1)
{
  __int64 result; // rax

  std::deque<std::pair<std::string,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>::_Tidy(a1);
  result = operator delete(*a1);
  *a1 = 0LL;
  return result;
}
