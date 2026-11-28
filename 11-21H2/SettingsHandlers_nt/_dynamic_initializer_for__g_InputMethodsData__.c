/*
 * XREFs of _dynamic_initializer_for__g_InputMethodsData__ @ 0x1800068F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_InputMethodsData__()
{
  InitializeCriticalSectionEx(&stru_180334C60, 0, 0);
  dword_180334C88 = 0;
  InitializeCriticalSectionEx(&stru_180334C90, 0, 0);
  qword_180334CB8 = 0LL;
  qword_180334CC8 = 0LL;
  lpString1 = 0LL;
  qword_180334D00 = 0LL;
  qword_180334D08 = 0LL;
  qword_180334D10 = 0LL;
  qword_180334D18 = 0LL;
  qword_180334D40 = 0LL;
  qword_180334C50 = (__int64)&qword_180334C48;
  qword_180334C48 = (__int64)&qword_180334C48;
  g_InputMethodsData = &CInputMethodsData::`vftable';
  byte_180334CC0 = 0;
  dword_180334CD0 = -2147418113;
  xmmword_180334CE0 = 0LL;
  *(_OWORD *)&Block = 0LL;
  xmmword_180334D20 = 0LL;
  *(_OWORD *)&xmmword_180334D30 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_InputMethodsData__);
}
