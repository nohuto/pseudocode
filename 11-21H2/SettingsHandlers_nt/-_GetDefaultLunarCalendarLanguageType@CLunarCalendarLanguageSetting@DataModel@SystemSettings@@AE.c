/*
 * XREFs of ?_GetDefaultLunarCalendarLanguageType@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAA?AW4LunarCalendarLanguageType@4_bond_enumerators@Data@Windows@@XZ @ 0x1800E0BE0
 * Callers:
 *     ?GetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800DEF00 (-GetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?_InitializeLocaleToLunarCalendarLanguageTypeMappingIfEmpty@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E0E30 (-_InitializeLocaleToLunarCalendarLanguageTypeMappingIfEmpty@CLunarCalendarLanguageSetting@DataMo.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::_GetDefaultLunarCalendarLanguageType(
        SystemSettings::DataModel::CLunarCalendarLanguageSetting *a1)
{
  __int64 *v2; // rdi
  __int64 *v3; // rbx
  WCHAR LocaleName[88]; // [rsp+30h] [rbp-C8h] BYREF

  memset_0(LocaleName, 0, 0xAAuLL);
  if ( GetUserDefaultLocaleName(LocaleName, 85) <= 0 )
    return 1LL;
  if ( (int)SystemSettings::DataModel::CLunarCalendarLanguageSetting::_InitializeLocaleToLunarCalendarLanguageTypeMappingIfEmpty(a1) < 0 )
    return 1LL;
  v2 = (__int64 *)*((_QWORD *)a1 + 31);
  v3 = (__int64 *)v2[1];
  while ( !*((_BYTE *)v3 + 25) )
  {
    if ( CompareStringOrdinal((LPCWCH)v3[4], -1, LocaleName, -1, 1) == 1 )
    {
      v3 = (__int64 *)v3[2];
    }
    else
    {
      v2 = v3;
      v3 = (__int64 *)*v3;
    }
  }
  if ( *((_BYTE *)v2 + 25)
    || CompareStringOrdinal(LocaleName, -1, (LPCWCH)v2[4], -1, 1) == 1
    || v2 == *((__int64 **)a1 + 31) )
  {
    return 1LL;
  }
  else
  {
    return *((unsigned int *)v2 + 10);
  }
}
