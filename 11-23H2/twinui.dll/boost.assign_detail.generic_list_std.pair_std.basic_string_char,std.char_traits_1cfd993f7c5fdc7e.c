/*
 * XREFs of ??$?R$$BY04DW4ChangeReason@0_bond_enumerators@Notifications@Data@Windows@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY04$$CBDAEBW4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@Z
 * Callers:
 *     Windows::Data::Notifications::_bond_enumerators::ChangeReason::_dynamic_initializer_for___name_to_value_ChangeReason__
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@Z
 */

_QWORD *__fastcall boost::assign_detail::generic_list<std::pair<std::string,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>>::operator()<char [5],enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>(
        _QWORD *a1,
        __int64 a2,
        int *a3)
{
  __int64 v6[4]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+40h] [rbp-18h]

  std::string::string(v6, "User");
  v7 = *a3;
  boost::assign_detail::generic_list<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>::push_back(
    a1,
    v6);
  return a1;
}
