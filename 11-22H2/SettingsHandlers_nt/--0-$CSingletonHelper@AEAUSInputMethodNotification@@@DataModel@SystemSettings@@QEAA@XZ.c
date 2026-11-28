/*
 * XREFs of ??0?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EAD6C
 * Callers:
 *     _dynamic_initializer_for__g_InputMethodsData__ @ 0x180006650 (_dynamic_initializer_for__g_InputMethodsData__.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CSingletonHelper<SInputMethodNotification &>()
{
  __int64 *result; // rax

  dword_180387148 = 0;
  qword_180387150 = 0LL;
  word_180387168 = 0;
  g_InputMethodsData = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_18038716A = 0;
  InitializeCriticalSectionEx(&stru_180387170, 0, 0);
  dword_180387198 = 0;
  InitializeCriticalSectionEx(&stru_1803871A0, 0, 0);
  qword_1803871C8 = 0LL;
  qword_1803871D8 = 0LL;
  qword_180387160 = (__int64)&qword_180387158;
  qword_180387158 = (__int64)&qword_180387158;
  result = &g_InputMethodsData;
  byte_1803871D0 = 0;
  dword_1803871E0 = -2147418113;
  return result;
}
