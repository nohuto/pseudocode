/*
 * XREFs of ??RbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEBA_NAEBQEBG0@Z @ 0x18013335C
 * Callers:
 *     ??$_Find_lower_bound@PEBG@?$_Tree@V?$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@PEAX@std@@@1@AEBQEBG@Z @ 0x180131410 (--$_Find_lower_bound@PEBG@-$_Tree@V-$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumera.c)
 *     ??$_Lower_bound_duplicate@PEBG@?$_Tree@V?$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@PEAX@1@AEBQEBG@Z @ 0x18013159C (--$_Lower_bound_duplicate@PEBG@-$_Tree@V-$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_en.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey::operator()(
        __int64 a1,
        LPCWCH *a2,
        LPCWCH *a3)
{
  return CompareStringOrdinal(*a2, -1, *a3, -1, 1) == 1;
}
