/*
 * XREFs of ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@Z @ 0x1800D5D44
 * Callers:
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4ChangeReason@6_bond_enumerators@Notifications@Data@Windows@@@Z @ 0x180099994 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ChangeReason@3_bo.c)
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4ChangeReason@6_bond_enumerators@DoNotDisturb@Data@Windows@@@Z @ 0x180099A38 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Chan_ea_180099A38.c)
 *     ??$?R$$BY04DW4ChangeReason@0_bond_enumerators@Notifications@Data@Windows@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY04$$CBDAEBW4ChangeReason@3_bond_enumerators@Notifications@Data@Windows@@@Z @ 0x180099D6C (--$-R$$BY04DW4ChangeReason@0_bond_enumerators@Notifications@Data@Windows@@@-$generic_list@U-$pai.c)
 *     ??$?R$$BY04DW4ChangeReason@0_bond_enumerators@DoNotDisturb@Data@Windows@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY04$$CBDAEBW4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@Z @ 0x180099DB8 (--$-R$$BY04DW4ChangeReason@0_bond_enumerators@DoNotDisturb@Data@Windows@@@-$generic_list@U-$pair.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18006BB80 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeReason@3_bond_enumerators@DoNotDisturb@Data@Windows@@@2@@Z @ 0x1800D5CB0 (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Chang.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall boost::assign_detail::generic_list<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>::push_back(
        _QWORD *a1,
        __int64 a2)
{
  std::deque<std::pair<std::string,enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>>::push_back(
    a1,
    a2);
  std::string::~string(a2);
}
