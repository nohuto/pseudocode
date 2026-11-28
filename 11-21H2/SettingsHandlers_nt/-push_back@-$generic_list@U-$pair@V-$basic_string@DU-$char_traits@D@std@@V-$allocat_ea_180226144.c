/*
 * XREFs of ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@Z @ 0x180226144
 * Callers:
 *     Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_initializer_for___name_to_value_ActiveState__ @ 0x18000CA40 (Windows--Data--BlueLightReduction--_bond_enumerators--ActiveState--_dynamic_initializer_for___na.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005AB58 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@AEAAX_K@Z @ 0x180225D0C (-_Growmap@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Change.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall boost::assign_detail::generic_list<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>::push_back(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rbx
  unsigned __int64 v10; // rdx

  v4 = a1[4];
  v5 = a1[2];
  if ( v5 <= v4 + 1 )
  {
    std::deque<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>>::_Growmap(a1);
    v5 = a1[2];
    v4 = a1[4];
  }
  v6 = a1[3] & (v5 - 1);
  a1[3] = v6;
  v7 = (v4 + v6) & (v5 - 1);
  v8 = a1[1];
  if ( !*(_QWORD *)(v8 + 8 * v7) )
  {
    *(_QWORD *)(a1[1] + 8 * v7) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
    v8 = a1[1];
  }
  v9 = *(_QWORD *)(v8 + 8 * v7);
  std::string::string((_QWORD *)v9, a2);
  *(_DWORD *)(v9 + 32) = *(_DWORD *)(a2 + 32);
  ++a1[4];
  v10 = *(_QWORD *)(a2 + 24);
  if ( v10 >= 0x10 )
    std::_Deallocate<16,0>(*(char **)a2, v10 + 1);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 15LL;
  *(_BYTE *)a2 = 0;
}
