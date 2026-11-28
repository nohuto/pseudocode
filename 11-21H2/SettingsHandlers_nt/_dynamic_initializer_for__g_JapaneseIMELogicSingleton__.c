/*
 * XREFs of _dynamic_initializer_for__g_JapaneseIMELogicSingleton__ @ 0x180006830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_JapaneseIMELogicSingleton__()
{
  InitializeCriticalSectionEx(&stru_180334BB0, 0, 0);
  dword_180334BD8 = 0;
  InitializeCriticalSectionEx(&stru_180334BE0, 0, 0);
  qword_180334C08 = 0LL;
  qword_180334C18 = 0LL;
  qword_180334C28 = 0LL;
  qword_180334BA0 = (__int64)&qword_180334B98;
  qword_180334B98 = (__int64)&qword_180334B98;
  g_JapaneseIMELogicSingleton = &CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  byte_180334C10 = 0;
  dword_180334C20 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__);
}
