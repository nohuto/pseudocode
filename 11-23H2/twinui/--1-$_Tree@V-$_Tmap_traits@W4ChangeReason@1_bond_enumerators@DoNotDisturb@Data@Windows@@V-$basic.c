/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@$0A@@std@@@std@@QEAA@XZ @ 0x180099EA0
 * Callers:
 *     ??1?$map@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@@std@@QEAA@XZ @ 0x1800D4850 (--1-$map@W4ChangeReason@1_bond_enumerators@DoNotDisturb@Data@Windows@@V-$basic_string@DU-$char_t.c)
 *     Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::_dynamic_atexit_destructor_for___value_to_name_ChangeReason__ @ 0x1800FB170 (Windows--Data--DoNotDisturb--_bond_enumerators--ChangeReason--_dynamic_atexit_destructor_for___v.c)
 *     Windows::Data::Notifications::_bond_enumerators::ChangeReason::_dynamic_atexit_destructor_for___value_to_name_ChangeReason__ @ 0x1800FB450 (Windows--Data--Notifications--_bond_enumerators--ChangeReason--_dynamic_atexit_dest_ea_1800FB450.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@@2@0@Z @ 0x1800D51F0 (-erase@-$_Tree@V-$_Tmap_traits@W4ChangeReason@1_bond_enumerators@Notifications@Data@Windows@@V-$.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason,std::string,std::less<enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>,std::allocator<std::pair<enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason const,std::string>>,0>>::~_Tree<std::_Tmap_traits<enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason,std::string,std::less<enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason>,std::allocator<std::pair<enum Windows::Data::DoNotDisturb::_bond_enumerators::ChangeReason::ChangeReason const,std::string>>,0>>(
        void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason,std::string,std::less<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>,std::allocator<std::pair<enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason const,std::string>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1);
  operator delete(*a1);
}
