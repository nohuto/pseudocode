/*
 * XREFs of ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@assign_detail@boost@@QEAA@XZ @ 0x180054E50
 * Callers:
 *     Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::_dynamic_initializer_for___name_to_value_HandwritingPanelBehaviorType__ @ 0x180003020 (Windows--Data--Input--InkAndPen--_bond_enumerators--HandwritingPanelBehaviorType--_dynamic_initi.c)
 *     _Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::_dynamic_initializer_for___name_to_value_HandwritingPanelBehaviorType___::_1_::dtor$1 @ 0x1800030E4 (_Windows--Data--Input--InkAndPen--_bond_enumerators--HandwritingPanelBehaviorType--_ea_1800030E4.c)
 *     Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::_dynamic_initializer_for___name_to_value_HandwritingPanelLineHeightType__ @ 0x180003100 (Windows--Data--Input--InkAndPen--_bond_enumerators--HandwritingPanelLineHeightType--_dynamic_ini.c)
 *     _Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::_dynamic_initializer_for___name_to_value_HandwritingPanelLineHeightType___::_1_::dtor$1 @ 0x1800031B8 (_Windows--Data--Input--InkAndPen--_bond_enumerators--HandwritingPanelLineHeightType_ea_1800031B8.c)
 *     _boost::assign::map_list_of_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType__::_1_::dtor$0 @ 0x1800F8D4A (_boost--assign--map_list_of_std--basic_string_char_std--char_traits_char__std--allo_ea_1800F8D4A.c)
 * Callees:
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@2@@std@@IEAAXXZ @ 0x18005626C (-_Tidy@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Handwriti.c)
 */

void __fastcall boost::assign_detail::generic_list<std::pair<std::string,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>::~generic_list<std::pair<std::string,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>(
        void **a1)
{
  std::deque<std::pair<std::string,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>::_Tidy();
  operator delete(*a1);
  *a1 = 0LL;
}
