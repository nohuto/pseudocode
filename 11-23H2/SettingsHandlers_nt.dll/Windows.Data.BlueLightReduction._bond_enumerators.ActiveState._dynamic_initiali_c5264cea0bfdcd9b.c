/*
 * XREFs of Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_initializer_for___name_to_value_ActiveState__
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@std@@@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@QEAA@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@1@0@Z
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBW4ActiveState@6_bond_enumerators@BlueLightReduction@Data@Windows@@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ??1?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@QEAA@XZ
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@Z
 *     __security_check_cookie
 *     atexit
 */

// Hidden C++ exception states: #wind=2
int Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_initializer_for___name_to_value_ActiveState__()
{
  _QWORD *v0; // rbx
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v5; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v6[4]; // [rsp+28h] [rbp-41h] BYREF
  int v7; // [rsp+48h] [rbp-21h]
  _QWORD v8[4]; // [rsp+50h] [rbp-19h] BYREF
  void *v9[5]; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v10[32]; // [rsp+98h] [rbp+2Fh] BYREF

  v5 = 0;
  std::string::string((__int64)v10, "BlueLightReductionOn");
  v0 = boost::assign::map_list_of<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>(
         v9,
         (__int64)v10,
         &v5);
  std::string::string((__int64)v6, "BlueLightReductionOff");
  v7 = 1;
  boost::assign_detail::generic_list<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>::push_back(
    v0,
    (__int64)v6);
  v1 = v0[3];
  v2 = v1 + v0[4];
  v8[1] = 0LL;
  v8[2] = v2;
  v8[0] = *v0;
  v6[1] = 0LL;
  v6[2] = v1;
  v6[0] = v8[0];
  std::map<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>::map<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>(
    v3,
    (const struct std::_Iterator_base12 *)v6,
    (const struct std::_Iterator_base12 *)v8);
  std::deque<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>>::~deque<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>>(v9);
  std::string::~string((__int64)v10);
  return atexit(Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_atexit_destructor_for___name_to_value_ActiveState__);
}
