/*
 * XREFs of _bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType__::_1_::dtor$0 @ 0x1800F7653
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$map@W4HandwritingPanelLineHeightType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4HandwritingPanelLineHeightType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@@8@V?$allocator@U?$pair@$$CBW4HandwritingPanelLineHeightType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@8@@std@@QEAA@XZ @ 0x180099F18 (--1-$map@W4HandwritingPanelLineHeightType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@V-$ba.c)
 */

void __fastcall bond::reverse_map_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::map<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType,std::string>::~map<enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType,std::string>(*(void ***)(a2 + 64));
  }
}
