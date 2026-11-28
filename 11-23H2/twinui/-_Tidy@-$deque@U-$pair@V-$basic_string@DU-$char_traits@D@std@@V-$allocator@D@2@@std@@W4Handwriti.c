/*
 * XREFs of ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@2@@std@@IEAAXXZ @ 0x18005624C
 * Callers:
 *     ??1?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@assign_detail@boost@@QEAA@XZ @ 0x180054E30 (--1-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Handwr.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4HandwritingPanelBehaviorType@6_bond_enumerators@InkAndPen@Input@Data@Windows@@@Z @ 0x180054EB8 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4HandwritingPanelB.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4HandwritingPanelLineHeightType@6_bond_enumerators@InkAndPen@Input@Data@Windows@@@Z @ 0x180055B78 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4HandwritingPanelL.c)
 *     _std::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType_____::deque_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____enum_Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType______::_1_::catch$18 @ 0x1800F86EE (_std--deque_std--pair_std--basic_string_char_std--char_traits_char__std--allocator__ea_1800F86EE.c)
 * Callees:
 *     <none>
 */

void __fastcall std::deque<std::pair<std::string,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>::_Tidy(
        _QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v5; // rdi
  void *v6; // rcx
  void *v7; // rcx

  while ( 1 )
  {
    v2 = a1[4];
    if ( !v2 )
      break;
    v3 = *(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (a1[3] - 1LL + v2)));
    if ( *(_QWORD *)(v3 + 24) >= 0x10uLL )
      operator delete(*(void **)v3);
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = 15LL;
    *(_BYTE *)v3 = 0;
    if ( a1[4]-- == 1LL )
      a1[3] = 0LL;
  }
  v5 = a1[2];
  while ( v5 )
  {
    --v5;
    v6 = *(void **)(a1[1] + 8 * v5);
    if ( v6 )
      operator delete(v6);
  }
  v7 = (void *)a1[1];
  if ( v7 )
    operator delete(v7);
  a1[2] = 0LL;
  a1[1] = 0LL;
}
