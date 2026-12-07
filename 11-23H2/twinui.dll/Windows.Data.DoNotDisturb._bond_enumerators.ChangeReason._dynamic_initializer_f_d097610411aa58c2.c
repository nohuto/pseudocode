/*
 * XREFs of Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::_dynamic_initializer_for___name_to_value_ChangeReason__
 * Callers:
 *     <none>
 * Callees:
 *     ??$?BV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@2@@std@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@assign_detail@boost@@QEBA?AV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@2@@std@@XZ
 *     ??$?R$$BY04DW4ChangeReason@0_bond_enumerators@DoNotDisturb@Data@Windows@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY04$$CBDAEBW4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@Z
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4ChangeReason@6_bond_enumerators@DoNotDisturb@Data@Windows@@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ??1?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@2@@std@@QEAA@XZ
 *     __security_check_cookie
 *     atexit
 */

// Hidden C++ exception states: #wind=2
int Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::_dynamic_initializer_for___name_to_value_ChangeReason__()
{
  _QWORD *v0; // rax
  __int64 v1; // rdx
  _QWORD *v2; // rax
  int v4; // [rsp+20h] [rbp-68h] BYREF
  int v5; // [rsp+24h] [rbp-64h] BYREF
  __int64 v6[5]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v7[4]; // [rsp+50h] [rbp-38h] BYREF

  v4 = 0;
  std::string::string(v7, "Default");
  v0 = boost::assign::map_list_of<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>(
         v6,
         v7,
         &v4);
  v5 = 1;
  v2 = boost::assign_detail::generic_list<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>::operator()<char [5],enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>(
         v0,
         v1,
         &v5);
  boost::assign_detail::generic_list<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>::operator<std::map<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>> std::map<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>(v2);
  std::deque<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>::~deque<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>(v6);
  std::string::~string(v7);
  return atexit(Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::_dynamic_atexit_destructor_for___name_to_value_ChangeReason__);
}
