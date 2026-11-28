/*
 * XREFs of SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x180009420
 * Callers:
 *     <none>
 * Callees:
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801786C0 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

int SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__()
{
  SystemSettings::Input::CInputTouchPadSingleton *v0; // rcx

  InitializeCriticalSectionEx(&stru_180337140, 0, 0);
  dword_180337168 = 0;
  InitializeCriticalSectionEx(&stru_180337170, 0, 0);
  qword_180337198 = 0LL;
  qword_1803371A8 = 0LL;
  qword_1803371B8 = 0LL;
  qword_180337130 = (__int64)&qword_180337128;
  qword_180337128 = (__int64)&qword_180337128;
  SystemSettings::Input::g_InputTouchPadSingleton = &SystemSettings::Input::CInputTouchPadSingleton::`vftable';
  xmmword_1803371C4 = 0LL;
  DWORD2(xmmword_1803371C4) = -1;
  qword_1803371D4 = 0LL;
  byte_1803371A0 = 0;
  dword_1803371B0 = -2147418113;
  byte_1803371C0 = 0;
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v0);
  return atexit((void (__cdecl *)())SystemSettings::Input::_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__);
}
