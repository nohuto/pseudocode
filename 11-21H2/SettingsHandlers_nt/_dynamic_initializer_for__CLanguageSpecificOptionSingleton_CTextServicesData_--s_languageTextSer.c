/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__ @ 0x180006BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__()
{
  InitializeCriticalSectionEx(&stru_180334E70, 0, 0);
  dword_180334E98 = 0;
  InitializeCriticalSectionEx(&stru_180334EA0, 0, 0);
  qword_180334EC8 = 0LL;
  qword_180334E60 = (__int64)&qword_180334E58;
  qword_180334E58 = (__int64)&qword_180334E58;
  CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_180334ED0 = 0;
  qword_180334ED8 = 0LL;
  dword_180334EE0 = -2147418113;
  qword_180334EE8 = 0LL;
  InitializeSRWLock(&stru_180334EF0);
  qword_180334EF8 = 0LL;
  qword_180334F00 = 0LL;
  qword_180334F18 = 0LL;
  qword_180334F20 = 7LL;
  word_180334F08 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__);
}
