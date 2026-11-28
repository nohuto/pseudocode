/*
 * XREFs of ??$?0V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@std@@@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@std@@QEAA@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@1@0@Z @ 0x18024F144
 * Callers:
 *     Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_initializer_for___name_to_value_ActiveState__ @ 0x18000B160 (Windows--Data--BlueLightReduction--_bond_enumerators--ActiveState--_dynamic_initializer_for___na.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x18002EFF0 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ??0?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180180020 (--0-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@DU-$char_trait.c)
 *     ??$_Emplace_hint@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@PEAX@1@QEAU21@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@1@@Z @ 0x18024F70C (--$_Emplace_hint@AEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4Acti.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::map<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>::map<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>(
        __int64 a1,
        const struct std::_Iterator_base12 *a2,
        const struct std::_Iterator_base12 *a3)
{
  __int64 v5; // rsi
  size_t size_of; // rax
  _QWORD *v7; // rax
  __int64 **v8; // rax
  __int64 v9; // r8
  __int64 *v10; // rbx
  __int64 *v11; // rcx
  __int64 *v12; // rdi
  __int64 v13; // rbp
  _BYTE v15[24]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v16[24]; // [rsp+38h] [rbp-30h] BYREF

  v5 = 0LL;
  Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState = 0LL;
  qword_1803940C0 = 0LL;
  size_of = std::_Get_size_of_n<72>(1uLL);
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState = (__int64)v7;
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>(
    (std::_Iterator_base12 *)v15,
    a3);
  v8 = (__int64 **)std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>>(
                     (std::_Iterator_base12 *)v16,
                     a2);
  v10 = v8[2];
  v11 = *v8;
  if ( *v8 )
    v5 = *v11;
  v12 = *(__int64 **)(v9 + 16);
  v13 = Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState;
  while ( v10 != v12 )
  {
    std::_Tree<std::_Tmap_traits<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>,0>>::_Emplace_hint<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState> &>(
      v11,
      v13,
      *(_QWORD *)(*(_QWORD *)(v5 + 8) + 8 * ((unsigned __int64)v10 & (*(_QWORD *)(v5 + 16) - 1LL))));
    v10 = (__int64 *)((char *)v10 + 1);
  }
  return &Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState;
}
