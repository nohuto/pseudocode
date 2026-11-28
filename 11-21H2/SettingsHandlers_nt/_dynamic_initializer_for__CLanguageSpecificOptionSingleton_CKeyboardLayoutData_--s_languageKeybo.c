/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__ @ 0x180006AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__()
{
  InitializeCriticalSectionEx(&stru_180334F60, 0, 0);
  dword_180334F88 = 0;
  InitializeCriticalSectionEx(&stru_180334F90, 0, 0);
  qword_180334FB8 = 0LL;
  qword_180334F50 = (__int64)&qword_180334F48;
  qword_180334F48 = (__int64)&qword_180334F48;
  CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::s_languageKeyboardLayoutSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_180334FC0 = 0;
  qword_180334FC8 = 0LL;
  dword_180334FD0 = -2147418113;
  qword_180334FD8 = 0LL;
  InitializeSRWLock(&stru_180334FE0);
  qword_180334FE8 = 0LL;
  qword_180334FF0 = 0LL;
  qword_180335008 = 0LL;
  qword_180335010 = 7LL;
  word_180334FF8 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::s_languageKeyboardLayoutSingleton__);
}
