/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>((__int64)&CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton);
  qword_180396728 = 0LL;
  CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton = (__int64)&CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  InitializeSRWLock(&stru_180396730);
  qword_180396738 = 0LL;
  qword_180396758 = 0LL;
  xmmword_180396740 = 0LL;
  qword_180396760 = 7LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__);
}
