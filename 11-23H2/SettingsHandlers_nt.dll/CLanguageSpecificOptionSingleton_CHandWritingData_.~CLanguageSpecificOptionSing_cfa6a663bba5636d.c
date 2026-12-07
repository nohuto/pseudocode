/*
 * XREFs of ??1?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@UEAA@XZ
 * Callers:
 *     ??_E?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@UEAAPEAXI@Z
 *     _dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__
 *     _dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__
 *     _dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__
 * Callees:
 *     ??1?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

int __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::~CLanguageSpecificOptionSingleton<CHandWritingData>(
        _QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx

  *a1 = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  std::wstring::_Tidy_deallocate((__int64)(a1 + 25));
  v2 = (std::_Ref_count_base *)a1[24];
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)a1);
}
