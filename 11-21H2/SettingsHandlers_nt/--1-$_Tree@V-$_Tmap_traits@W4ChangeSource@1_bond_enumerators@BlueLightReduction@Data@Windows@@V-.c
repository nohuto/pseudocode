/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@$0A@@std@@@std@@QEAA@XZ @ 0x180225860
 * Callers:
 *     ??1?$map@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@@std@@QEAA@XZ @ 0x1802259D4 (--1-$map@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V-$basic_string@DU-$c.c)
 *     Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_dynamic_atexit_destructor_for___value_to_name_ActiveState__ @ 0x18024E8E0 (Windows--Data--BlueLightReduction--_bond_enumerators--ActiveState--_dynamic_atexit__ea_18024E8E0.c)
 *     Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_dynamic_atexit_destructor_for___value_to_name_ChangeSource__ @ 0x18024E900 (Windows--Data--BlueLightReduction--_bond_enumerators--ChangeSource--_dynamic_atexit_ea_18024E900.c)
 *     Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_atexit_destructor_for___value_to_name_LunarCalendarLanguageType__ @ 0x18024E980 (Windows--Data--_bond_enumerators--LunarCalendarLanguageType--_dynamic_atexit_destructor_for___va.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@1@@Z @ 0x1802244C0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLight.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource,std::string,std::less<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>,std::allocator<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource const,std::string>>,0>>::~_Tree<std::_Tmap_traits<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource,std::string,std::less<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>,std::allocator<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource const,std::string>>,0>>(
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
      std::_Tree_val<std::_Tree_simple_types<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState const,std::string>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState const,std::string>,void *>>>(
        (__int64)a1,
        (__int64)a1,
        (__int64 *)v3[2]);
      v4 = v3;
      v3 = (__int64 *)*v3;
      v5 = v4[8];
      if ( v5 >= 0x10 )
        std::_Deallocate<16,0>((char *)v4[5], v5 + 1);
      v4[7] = 0LL;
      v4[8] = 15LL;
      *((_BYTE *)v4 + 40) = 0;
      std::_Deallocate<16,0>((char *)v4, 0x48uLL);
    }
    while ( !*((_BYTE *)v3 + 25) );
    v2 = *a1;
  }
  std::_Deallocate<16,0>((char *)v2, 0x48uLL);
}
