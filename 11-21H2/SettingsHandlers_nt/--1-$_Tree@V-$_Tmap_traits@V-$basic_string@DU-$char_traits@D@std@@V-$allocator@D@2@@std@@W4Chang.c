/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1802257D0
 * Callers:
 *     _Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_initializer_for___name_to_value_ActiveState___::_1_::dtor$29 @ 0x18024C08A (_Windows--Data--BlueLightReduction--_bond_enumerators--ActiveState--_dynamic_initia_ea_18024C08A.c)
 *     _Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_dynamic_initializer_for___name_to_value_ChangeSource___::_1_::dtor$29 @ 0x18024C0F6 (_Windows--Data--BlueLightReduction--_bond_enumerators--ChangeSource--_dynamic_initi_ea_18024C0F6.c)
 *     _Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_initializer_for___name_to_value_LunarCalendarLanguageType___::_1_::dtor$37 @ 0x18024C24F (_Windows--Data--_bond_enumerators--LunarCalendarLanguageType--_dynamic_initializer__ea_18024C24F.c)
 *     Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_atexit_destructor_for___name_to_value_ActiveState__ @ 0x18024E8A0 (Windows--Data--BlueLightReduction--_bond_enumerators--ActiveState--_dynamic_atexit_destructor_fo.c)
 *     Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_dynamic_atexit_destructor_for___name_to_value_ChangeSource__ @ 0x18024E8C0 (Windows--Data--BlueLightReduction--_bond_enumerators--ChangeSource--_dynamic_atexit_destructor_f.c)
 *     Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_atexit_destructor_for___name_to_value_LunarCalendarLanguageType__ @ 0x18024E960 (Windows--Data--_bond_enumerators--LunarCalendarLanguageType--_dynamic_atexit_destructor_for___na.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@PEAX@1@@Z @ 0x180224430 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_trai_ea_180224430.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>>,0>>::~_Tree<std::_Tmap_traits<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>>,0>>(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rdi
  __int64 *v4; // rbx
  unsigned __int64 v5; // rdx

  v2 = *a1;
  v3 = *(__int64 **)(v2 + 8);
  if ( !*((_BYTE *)v3 + 25) )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>,void *>>>(
        (__int64)a1,
        (__int64)a1,
        (__int64 *)v3[2]);
      v4 = v3;
      v3 = (__int64 *)*v3;
      v5 = v4[7];
      if ( v5 >= 0x10 )
        std::_Deallocate<16,0>((char *)v4[4], v5 + 1);
      v4[6] = 0LL;
      v4[7] = 15LL;
      *((_BYTE *)v4 + 32) = 0;
      std::_Deallocate<16,0>((char *)v4, 0x48uLL);
    }
    while ( !*((_BYTE *)v3 + 25) );
    v2 = *a1;
  }
  std::_Deallocate<16,0>((char *)v2, 0x48uLL);
}
