/*
 * XREFs of ??$_Try_emplace@AEBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@$$V@?$map@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@_N@1@AEBW4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@Z @ 0x18025062C
 * Callers:
 *     ??$reverse_map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@bond@@YA?AV?$map@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@W4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@@7@V?$allocator@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@7@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@@2@@Z @ 0x180250AA8 (--$reverse_map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@W4ActiveState@3_bon.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x18002EFF0 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18004EBA4 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBW4ActiveState@1_bond_enumerators@Blu.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18004F168 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180250FC0 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBW4LunarCalendarLanguageType@1_bond_e.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::map<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState,std::string>::_Try_emplace<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState const &,>(
        __int64 a1,
        __int64 a2,
        int *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // edx
  size_t size_of; // rax
  _QWORD *v10; // rbx
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-38h]

  v5 = Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_value_to_name_ActiveState;
  v6 = *(_QWORD *)(Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_value_to_name_ActiveState + 8);
  *(_QWORD *)&v13 = v6;
  DWORD2(v13) = 0;
  v7 = Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_value_to_name_ActiveState;
  if ( !*(_BYTE *)(v6 + 25) )
  {
    v8 = *a3;
    do
    {
      *(_QWORD *)&v13 = v6;
      if ( *(_DWORD *)(v6 + 32) >= v8 )
      {
        DWORD2(v13) = 1;
        v7 = v6;
        v6 = *(_QWORD *)v6;
      }
      else
      {
        DWORD2(v13) = 0;
        v6 = *(_QWORD *)(v6 + 16);
      }
    }
    while ( !*(_BYTE *)(v6 + 25) );
  }
  if ( *(_BYTE *)(v7 + 25) || *a3 < *(_DWORD *)(v7 + 32) )
  {
    if ( qword_1803934A0 == 0x38E38E38E38E38ELL )
      std::_Throw_tree_length_error();
    *(_QWORD *)&v12 = &Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_value_to_name_ActiveState;
    *((_QWORD *)&v12 + 1) = 0LL;
    size_of = std::_Get_size_of_n<72>(1uLL);
    v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *((_DWORD *)v10 + 8) = *a3;
    v10[5] = 0LL;
    v10[7] = 0LL;
    v10[8] = 15LL;
    *((_BYTE *)v10 + 40) = 0;
    *v10 = v5;
    v10[1] = v5;
    v10[2] = v5;
    *((_WORD *)v10 + 12) = 0;
    *((_QWORD *)&v12 + 1) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType const,std::string>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType const,std::string>,void *>>>(&v12);
    v12 = v13;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState const,std::string>>>::_Insert_node(
                      (__int64)&Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_value_to_name_ActiveState,
                      (__int64)&v12,
                      (__int64)v10);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v7;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
