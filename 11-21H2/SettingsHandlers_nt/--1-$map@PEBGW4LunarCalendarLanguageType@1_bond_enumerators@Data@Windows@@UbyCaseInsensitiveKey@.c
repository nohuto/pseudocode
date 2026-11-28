/*
 * XREFs of ??1?$map@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@@std@@QEAA@XZ @ 0x1800DD51C
 * Callers:
 *     _SystemSettings::DataModel::CLunarCalendarLanguageSetting::CLunarCalendarLanguageSetting_::_1_::dtor$1 @ 0x180240B25 (_SystemSettings--DataModel--CLunarCalendarLanguageSetting--CLunarCalendarLanguageSe_ea_180240B25.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@PEAX@1@@Z @ 0x1800DBBFC (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumera.c)
 */

void __fastcall std::map<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>::~map<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>(
        __int64 *a1)
{
  __int64 v2; // rcx
  char *v3; // rbx
  char *v4; // rcx

  v2 = *a1;
  v3 = *(char **)(v2 + 8);
  if ( !v3[25] )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>,void *>>>(
        (__int64)a1,
        (__int64)a1,
        *((char **)v3 + 2));
      v4 = v3;
      v3 = *(char **)v3;
      std::_Deallocate<16,0>(v4, 0x30uLL);
    }
    while ( !v3[25] );
    v2 = *a1;
  }
  std::_Deallocate<16,0>((char *)v2, 0x30uLL);
}
