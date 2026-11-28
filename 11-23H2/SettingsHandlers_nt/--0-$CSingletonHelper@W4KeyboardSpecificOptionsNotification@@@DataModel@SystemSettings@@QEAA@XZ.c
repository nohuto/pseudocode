/*
 * XREFs of ??0?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C12A0
 * Callers:
 *     _dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__ @ 0x1800063A0 (_dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::CSingletonHelper<enum KeyboardSpecificOptionsNotification>()
{
  void *result; // rax

  dword_180386AD8 = 0;
  qword_180386AE0 = 0LL;
  word_180386AF8 = 0;
  g_keyboardSpecificOptionsSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_180386AFA = 0;
  InitializeCriticalSectionEx(&stru_180386B00, 0, 0);
  dword_180386B28 = 0;
  InitializeCriticalSectionEx(&stru_180386B30, 0, 0);
  qword_180386B58 = 0LL;
  qword_180386B68 = 0LL;
  qword_180386AF0 = (__int64)&qword_180386AE8;
  qword_180386AE8 = (__int64)&qword_180386AE8;
  result = &g_keyboardSpecificOptionsSingleton;
  byte_180386B60 = 0;
  dword_180386B70 = -2147418113;
  return result;
}
