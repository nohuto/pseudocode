/*
 * XREFs of ??$reverse_map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@bond@@YA?AV?$map@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@6@V?$allocator@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@6@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@2@@2@@Z @ 0x18022673C
 * Callers:
 *     Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_dynamic_initializer_for___value_to_name_LunarCalendarLanguageType__ @ 0x18000D930 (Windows--Data--_bond_enumerators--LunarCalendarLanguageType--_dynamic_initializer_for___value_to.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18004AC6C (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBW4ActiveState@1_bond_enumerators@Blu.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18004BB6C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180064548 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *bond::reverse_map<std::string,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>()
{
  _QWORD *v0; // rdi
  __int64 *v1; // rbx
  char **v2; // rsi
  __int64 v3; // rax
  __int64 inserted; // rcx
  int v5; // edx
  _QWORD *v6; // rax
  char **v7; // rcx
  __int64 **v8; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF
  int v13; // [rsp+48h] [rbp-30h]

  Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType = 0LL;
  qword_180346DA0 = 0LL;
  v0 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType = (__int64)v0;
  v1 = *(__int64 **)Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType;
  while ( v1 != (__int64 *)Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_name_to_value_LunarCalendarLanguageType )
  {
    v2 = (char **)(v1 + 4);
    v3 = v0[1];
    v12 = v3;
    v13 = 0;
    inserted = (__int64)v0;
    if ( !*(_BYTE *)(v3 + 25) )
    {
      v5 = *((_DWORD *)v1 + 16);
      do
      {
        v12 = v3;
        if ( *(_DWORD *)(v3 + 32) >= v5 )
        {
          v13 = 1;
          inserted = v3;
          v3 = *(_QWORD *)v3;
        }
        else
        {
          v13 = 0;
          v3 = *(_QWORD *)(v3 + 16);
        }
      }
      while ( !*(_BYTE *)(v3 + 25) );
    }
    if ( *(_BYTE *)(inserted + 25) || *((_DWORD *)v1 + 16) < *(_DWORD *)(inserted + 32) )
    {
      if ( qword_180346DA0 == 0x38E38E38E38E38ELL )
        std::_Throw_tree_length_error();
      v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
      *((_DWORD *)v6 + 8) = *((_DWORD *)v1 + 16);
      v6[7] = 0LL;
      v6[8] = 15LL;
      *((_BYTE *)v6 + 40) = 0;
      *v6 = v0;
      v6[1] = v0;
      v6[2] = v0;
      *((_WORD *)v6 + 12) = 0;
      inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState const,std::string>>>::_Insert_node(
                   &Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType,
                   (__int64)&v12,
                   (__int64)v6);
      v0 = (_QWORD *)Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType;
    }
    v7 = (char **)(inserted + 40);
    if ( v7 != v2 )
    {
      if ( (unsigned __int64)v1[7] >= 0x10 )
        v2 = (char **)*v2;
      std::string::assign(v7, v2, v1[6]);
      v0 = (_QWORD *)Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType;
    }
    v8 = (__int64 **)v1[2];
    if ( *((_BYTE *)v8 + 25) )
    {
      for ( i = (__int64 *)v1[1]; !*((_BYTE *)i + 25) && v1 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v1 = i;
      v1 = i;
    }
    else
    {
      v1 = (__int64 *)v1[2];
      for ( j = *v8; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v1 = j;
    }
  }
  return &Windows::Data::_bond_enumerators::LunarCalendarLanguageType::_value_to_name_LunarCalendarLanguageType;
}
