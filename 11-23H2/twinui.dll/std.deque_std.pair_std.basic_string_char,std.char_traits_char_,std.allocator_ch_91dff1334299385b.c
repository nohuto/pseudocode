/*
 * XREFs of ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@2@@std@@IEAAXXZ
 * Callers:
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4HandwritingPanelBehaviorType@6_bond_enumerators@InkAndPen@Input@Data@Windows@@@Z
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4HandwritingPanelLineHeightType@6_bond_enumerators@InkAndPen@Input@Data@Windows@@@Z
 *     ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@assign_detail@boost@@QEAA@XZ
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType_____::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType______::_1_::catch$18
 * Callees:
 *     <none>
 */

__int64 __fastcall std::deque<std::pair<std::string,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>::_Tidy(
        _QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 *v4; // rdi
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rcx

  while ( 1 )
  {
    v2 = a1[4];
    if ( !v2 )
    {
      break;
    }
    result = a1[1];
    v4 = *(__int64 **)(result + 8 * ((a1[2] - 1LL) & (a1[3] - 1LL + v2)));
    if ( (unsigned __int64)v4[3] >= 0x10 )
    {
      result = operator delete(*v4);
    }
    v4[2] = 0LL;
    v4[3] = 15LL;
    *(_BYTE *)v4 = 0;
    if ( a1[4]-- == 1LL )
    {
      a1[3] = 0LL;
    }
  }
  v6 = a1[2];
  while ( v6 )
  {
    result = a1[1];
    --v6;
    v7 = *(_QWORD *)(result + 8 * v6);
    if ( v7 )
    {
      result = operator delete(v7);
    }
  }
  v8 = a1[1];
  if ( v8 )
  {
    result = operator delete(v8);
  }
  a1[2] = 0LL;
  a1[1] = 0LL;
  return result;
}
