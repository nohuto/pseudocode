/*
 * XREFs of _dynamic_initializer_for__g_KeyboardLogicSingleton__ @ 0x180006310
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C0594 (--0-$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int dynamic_initializer_for__g_KeyboardLogicSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::CSingletonHelper<SKeyboardNotification &>();
  g_KeyboardLogicSingleton = &CKeyboardLogicSingleton::`vftable';
  xmmword_180386A60 = 0LL;
  qword_180386A58 = 0LL;
  qword_180386A80 = 0LL;
  qword_180386A88 = 0LL;
  qword_180386A90 = 0LL;
  qword_180386A98 = 0LL;
  qword_180386AC0 = 0LL;
  xmmword_180386A70 = 0LL;
  xmmword_180386AA0 = 0LL;
  xmmword_180386AB0 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__);
}
