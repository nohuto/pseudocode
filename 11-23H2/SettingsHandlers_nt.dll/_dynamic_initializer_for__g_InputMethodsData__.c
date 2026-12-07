/*
 * XREFs of _dynamic_initializer_for__g_InputMethodsData__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int dynamic_initializer_for__g_InputMethodsData__()
{
  SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CSingletonHelper<SInputMethodNotification &>();
  g_InputMethodsData = &CInputMethodsData::`vftable';
  xmmword_1803871F0 = 0LL;
  lpString1 = 0LL;
  qword_180387210 = 0LL;
  qword_180387218 = 0LL;
  qword_180387220 = 0LL;
  *(_QWORD *)&qword_180387228 = 0LL;
  qword_180387250 = 0LL;
  *(_OWORD *)&xmmword_180387200 = 0LL;
  xmmword_180387230 = 0LL;
  *(_OWORD *)&xmmword_180387240 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_InputMethodsData__);
}
