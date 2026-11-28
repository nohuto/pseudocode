/*
 * XREFs of ??0?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E64EC
 * Callers:
 *     _dynamic_initializer_for__g_JapaneseIMELogicSingleton__ @ 0x1800065F0 (_dynamic_initializer_for__g_JapaneseIMELogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<IMENotification>::CSingletonHelper<IMENotification>()
{
  __int64 *result; // rax

  dword_180387098 = 0;
  qword_1803870A0 = 0LL;
  word_1803870B8 = 0;
  g_JapaneseIMELogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_1803870BA = 0;
  InitializeCriticalSectionEx(&stru_1803870C0, 0, 0);
  dword_1803870E8 = 0;
  InitializeCriticalSectionEx(&stru_1803870F0, 0, 0);
  qword_180387118 = 0LL;
  qword_180387128 = 0LL;
  qword_1803870B0 = (__int64)&qword_1803870A8;
  qword_1803870A8 = (__int64)&qword_1803870A8;
  result = &g_JapaneseIMELogicSingleton;
  byte_180387120 = 0;
  dword_180387130 = -2147418113;
  return result;
}
