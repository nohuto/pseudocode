/*
 * XREFs of ??$reverse_map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@bond@@YA?AV?$map@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@2@@Z @ 0x180250B4C
 * Callers:
 *     Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_dynamic_initializer_for___value_to_name_ChangeSource__ @ 0x18000B370 (Windows--Data--BlueLightReduction--_bond_enumerators--ChangeSource--_dynamic_initializer_for___v.c)
 * Callees:
 *     ??$_Try_emplace@AEBW4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@$$V@?$map@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@_N@1@AEBW4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@Z @ 0x180250770 (--$_Try_emplace@AEBW4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@$$V@-$map@.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180251078 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1802510AC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1802510AC.c)
 *     ?_Alloc_sentinel_and_proxy@?$_Tree@V?$_Tmap_traits@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ChangeSource@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@$0A@@std@@@std@@IEAAXXZ @ 0x180251610 (-_Alloc_sentinel_and_proxy@-$_Tree@V-$_Tmap_traits@W4ChangeSource@1_bond_enumerators@BlueLightRe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall bond::reverse_map<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rbx
  _QWORD *v5; // rax
  _BYTE v7[32]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = a2;
  Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_value_to_name_ChangeSource = 0LL;
  qword_180393490 = 0LL;
  std::_Tree<std::_Tmap_traits<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource,std::string,std::less<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>,std::allocator<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource const,std::string>>,0>>::_Alloc_sentinel_and_proxy(&Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_value_to_name_ChangeSource);
  v3 = Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_name_to_value_ChangeSource;
  v4 = *(_QWORD *)Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_name_to_value_ChangeSource;
  v8 = *(_QWORD *)Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_name_to_value_ChangeSource;
  while ( v4 != v3 )
  {
    v5 = (_QWORD *)std::map<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource,std::string>::_Try_emplace<enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource const &,>(
                     v2,
                     (__int64)v7,
                     (int *)(v4 + 64));
    std::string::operator=(*v5 + 40LL, v4 + 32);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>,std::_Iterator_base0>::operator++(&v8);
    v4 = v8;
    v3 = Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_name_to_value_ChangeSource;
  }
  return &Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::_value_to_name_ChangeSource;
}
