/*
 * XREFs of ?_InitializeLocaleToLunarCalendarLanguageTypeMappingIfEmpty@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E0E30
 * Callers:
 *     ?_GetDefaultLunarCalendarLanguageType@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAA?AW4LunarCalendarLanguageType@4_bond_enumerators@Data@Windows@@XZ @ 0x1800E0BE0 (-_GetDefaultLunarCalendarLanguageType@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AE.c)
 * Callees:
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@UbyCaseInsensitiveKey@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@V?$allocator@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@QEBGW4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@1@@Z @ 0x1800DC454 (--$insert@$0A@$0A@@-$_Tree@V-$_Tmap_traits@PEBGW4LunarCalendarLanguageType@1_bond_enumerators@Da.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::_InitializeLocaleToLunarCalendarLanguageTypeMappingIfEmpty(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *this)
{
  unsigned int v1; // ebx
  __int64 *v2; // rdi
  __int64 *v3; // rcx
  const char *v4; // r9
  const wchar_t *v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = 0;
  if ( !*((_QWORD *)this + 32) )
  {
    v2 = (__int64 *)((char *)this + 248);
    v6 = L"zh-CN";
    v7 = 2;
    v3 = (__int64 *)((char *)this + 248);
    try
    {
      std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::insert<0,0>(
        v3,
        (__int64)v8,
        (LPCWCH *)&v6);
      v6 = L"zh-SG";
      v7 = 2;
      std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::insert<0,0>(
        v2,
        (__int64)v8,
        (LPCWCH *)&v6);
      v6 = L"zh-TW";
      v7 = 3;
      std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::insert<0,0>(
        v2,
        (__int64)v8,
        (LPCWCH *)&v6);
      v6 = L"zh-HK";
      v7 = 3;
      std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::insert<0,0>(
        v2,
        (__int64)v8,
        (LPCWCH *)&v6);
      v6 = L"zh-MO";
      v7 = 3;
      std::_Tree<std::_Tmap_traits<unsigned short const *,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType,SystemSettings::DataModel::CLunarCalendarLanguageSetting::byCaseInsensitiveKey,std::allocator<std::pair<unsigned short const * const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>,0>>::insert<0,0>(
        v2,
        (__int64)v8,
        (LPCWCH *)&v6);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x1C6,
                             (int)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
                             v4);
    }
  }
  return v1;
}
