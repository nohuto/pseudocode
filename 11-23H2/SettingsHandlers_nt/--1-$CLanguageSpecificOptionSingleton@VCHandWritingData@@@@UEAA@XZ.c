/*
 * XREFs of ??1?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@UEAA@XZ @ 0x1800EDFB0
 * Callers:
 *     ??_E?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@UEAAPEAXI@Z @ 0x1800EE000 (--_E-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@UEAAPEAXI@Z.c)
 *     _dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__ @ 0x18027B8A0 (_dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CHandWritingData_--s_languageHa.c)
 *     _dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__ @ 0x18027B8C0 (_dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_--s_languag.c)
 *     _dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__ @ 0x18027B8E0 (_dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_--s_languageT.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::~CLanguageSpecificOptionSingleton<CHandWritingData>(
        _QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx

  *a1 = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  std::wstring::_Tidy_deallocate((__int64)(a1 + 25));
  v2 = (std::_Ref_count_base *)a1[24];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)a1);
}
