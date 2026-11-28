/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__ @ 0x1800069E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__()
{
  InitializeCriticalSectionEx(&stru_180334D80, 0, 0);
  dword_180334DA8 = 0;
  InitializeCriticalSectionEx(&stru_180334DB0, 0, 0);
  qword_180334DD8 = 0LL;
  qword_180334D70 = (__int64)&qword_180334D68;
  qword_180334D68 = (__int64)&qword_180334D68;
  CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton = &CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  byte_180334DE0 = 0;
  qword_180334DE8 = 0LL;
  dword_180334DF0 = -2147418113;
  qword_180334DF8 = 0LL;
  InitializeSRWLock(&stru_180334E00);
  qword_180334E08 = 0LL;
  qword_180334E10 = 0LL;
  qword_180334E28 = 0LL;
  qword_180334E30 = 7LL;
  word_180334E18 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__);
}
