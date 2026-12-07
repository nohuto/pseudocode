/*
 * XREFs of ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4HandwritingPanelBehaviorType@6_bond_enumerators@InkAndPen@Input@Data@Windows@@@Z
 * Callers:
 *     Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::_dynamic_initializer_for___name_to_value_HandwritingPanelBehaviorType__
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelLineHeightType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 *     ?_Tidy@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@2@@std@@IEAAXXZ
 *     ?_Xbad_alloc@std@@YAXXZ
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@2@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall boost::assign::map_list_of<std::string,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>(
        __int64 a1,
        _QWORD *a2,
        int *a3)
{
  _OWORD *v6; // rax
  _OWORD v8[2]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v9; // [rsp+48h] [rbp-38h]
  const void *v10[4]; // [rsp+50h] [rbp-30h] BYREF
  int v11; // [rsp+70h] [rbp-10h]

  memset(v8, 0, sizeof(v8));
  v9 = 0LL;
  v6 = operator new(0x10uLL);
  if ( !v6 )
  {
    std::_Xbad_alloc();
  }
  *(_QWORD *)&v8[0] = v6;
  *v6 = 0LL;
  **(_QWORD **)&v8[0] = v8;
  std::string::string(v10, a2);
  v11 = *a3;
  std::deque<std::pair<std::string,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>::push_back(
    v8,
    (__int64)v10);
  std::string::_Tidy(v10, 1, 0LL);
  std::deque<std::pair<std::string,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType>>::deque<std::pair<std::string,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelLineHeightType::HandwritingPanelLineHeightType>>(
    a1,
    v8);
  std::deque<std::pair<std::string,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>::_Tidy(v8);
  operator delete(*(__int64 *)&v8[0]);
  return a1;
}
