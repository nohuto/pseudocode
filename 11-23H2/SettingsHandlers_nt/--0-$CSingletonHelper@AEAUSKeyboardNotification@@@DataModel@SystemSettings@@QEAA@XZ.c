/*
 * XREFs of ??0?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C0594
 * Callers:
 *     _dynamic_initializer_for__g_KeyboardLogicSingleton__ @ 0x180006310 (_dynamic_initializer_for__g_KeyboardLogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::CSingletonHelper<SKeyboardNotification &>()
{
  __int64 *result; // rax

  dword_1803869B8 = 0;
  qword_1803869C0 = 0LL;
  word_1803869D8 = 0;
  g_KeyboardLogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_1803869DA = 0;
  InitializeCriticalSectionEx(&stru_1803869E0, 0, 0);
  dword_180386A08 = 0;
  InitializeCriticalSectionEx(&stru_180386A10, 0, 0);
  qword_180386A38 = 0LL;
  qword_180386A48 = 0LL;
  qword_1803869D0 = (__int64)&qword_1803869C8;
  qword_1803869C8 = (__int64)&qword_1803869C8;
  result = &g_KeyboardLogicSingleton;
  byte_180386A40 = 0;
  dword_180386A50 = -2147418113;
  return result;
}
