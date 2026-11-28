/*
 * XREFs of ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@1@@Z @ 0x1800DC454
 * Callers:
 *     ?_InitializeLocaleToLunarCalendarLanguageTypeMappingIfEmpty@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E0E30 (-_InitializeLocaleToLunarCalendarLanguageTypeMappingIfEmpty@CLunarCalendarLanguageSetting@DataMo.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBW4ActiveState@1_bond_enumerators@BlueLightReduction@Data@Windows@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18004AC6C (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBW4ActiveState@1_bond_enumerators@Blu.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x18004BB6C (-_Throw_tree_length_error@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::insert<0,0>(
        __int64 *a1,
        __int64 a2,
        LPCWCH *a3)
{
  __int64 inserted; // rsi
  __int64 v7; // rbx
  char v8; // di
  __int64 v9; // rbx
  _OWORD *v10; // rax
  __int128 v12; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+40h] [rbp-38h]

  inserted = *a1;
  v7 = *(_QWORD *)(*a1 + 8);
  *(_QWORD *)&v13 = v7;
  v8 = 0;
  DWORD2(v13) = 0;
  while ( !*(_BYTE *)(v7 + 25) )
  {
    *(_QWORD *)&v13 = v7;
    if ( CompareStringOrdinal(*(LPCWCH *)(v7 + 32), -1, *a3, -1, 1) == 1 )
    {
      DWORD2(v13) = 0;
      v7 = *(_QWORD *)(v7 + 16);
    }
    else
    {
      DWORD2(v13) = 1;
      inserted = v7;
      v7 = *(_QWORD *)v7;
    }
  }
  if ( *(_BYTE *)(inserted + 25) || CompareStringOrdinal(*a3, -1, *(LPCWCH *)(inserted + 32), -1, 1) == 1 )
  {
    if ( a1[1] == 0x555555555555555LL )
      std::_Throw_tree_length_error();
    v9 = *a1;
    v12 = (unsigned __int64)a1;
    v10 = operator new(0x30uLL);
    v10[2] = *(_OWORD *)a3;
    *(_QWORD *)v10 = v9;
    *((_QWORD *)v10 + 1) = v9;
    *((_QWORD *)v10 + 2) = v9;
    *((_WORD *)v10 + 12) = 0;
    v12 = v13;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState const,std::string>>>::_Insert_node(
                 a1,
                 (__int64)&v12,
                 (__int64)v10);
    v8 = 1;
  }
  *(_QWORD *)a2 = inserted;
  *(_BYTE *)(a2 + 8) = v8;
  return a2;
}
