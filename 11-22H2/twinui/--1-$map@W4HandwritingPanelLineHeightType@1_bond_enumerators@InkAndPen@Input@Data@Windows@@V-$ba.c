/*
 * XREFs of ??1?$map@W4HandwritingPanelLineHeightType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4HandwritingPanelLineHeightType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@@8@V?$allocator@U?$pair@$$CBW4HandwritingPanelLineHeightType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@8@@std@@QEAA@XZ @ 0x180099F18
 * Callers:
 *     _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType__::_1_::dtor$0 @ 0x1800F7653 (_bond--reverse_map_std--basic_string_char_std--char_traits_char__std--allocator_cha_ea_1800F7653.c)
 *     Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::_dynamic_atexit_destructor_for___value_to_name_HandwritingPanelLineHeightType__ @ 0x1800FB510 (Windows--Data--Input--InkAndPen--_bond_enumerators--HandwritingPanelLineHeightType-_ea_1800FB510.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4HandwritingPanelLineHeightType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4HandwritingPanelLineHeightType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@@8@V?$allocator@U?$pair@$$CBW4HandwritingPanelLineHeightType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@8@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4HandwritingPanelLineHeightType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4HandwritingPanelLineHeightType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180428520 (-erase@-$_Tree@V-$_Tmap_traits@W4HandwritingPanelLineHeightType@1_bond_enumerators@InkAndPen@Inp.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::map<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType,std::string>::~map<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType,std::string>(
        void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType,std::string,std::less<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType>,std::allocator<std::pair<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType const,std::string>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1);
  operator delete(*a1);
}
