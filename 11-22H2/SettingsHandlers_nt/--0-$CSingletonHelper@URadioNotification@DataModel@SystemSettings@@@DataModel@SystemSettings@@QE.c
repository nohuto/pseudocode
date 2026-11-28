/*
 * XREFs of ??0?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A9A3C
 * Callers:
 *     ??0CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A9B70 (--0CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::CSingletonHelper<SystemSettings::DataModel::RadioNotification>()
{
  void *result; // rax

  dword_180389CA8 = 0;
  qword_180389CB0 = 0LL;
  word_180389CC8 = 0;
  SystemSettings::DataModel::g_RadioDataManagerSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_180389CCA = 0;
  InitializeCriticalSectionEx(&stru_180389CD0, 0, 0);
  dword_180389CF8 = 0;
  InitializeCriticalSectionEx(&stru_180389D00, 0, 0);
  qword_180389D28 = 0LL;
  qword_180389D38 = 0LL;
  qword_180389CC0 = (__int64)&qword_180389CB8;
  qword_180389CB8 = (__int64)&qword_180389CB8;
  result = &SystemSettings::DataModel::g_RadioDataManagerSingleton;
  byte_180389D30 = 0;
  dword_180389D40 = -2147418113;
  return result;
}
