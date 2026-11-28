/*
 * XREFs of ??0?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18018B480
 * Callers:
 *     ??0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x18018B530 (--0CSlideshowSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>()
{
  __int64 *result; // rax

  dword_180388058 = 0;
  qword_180388060 = 0LL;
  word_180388078 = 0;
  SystemSettings::Personalization::g_SlideshowSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_18038807A = 0;
  InitializeCriticalSectionEx(&stru_180388080, 0, 0);
  dword_1803880A8 = 0;
  InitializeCriticalSectionEx(&stru_1803880B0, 0, 0);
  qword_1803880D8 = 0LL;
  qword_1803880E8 = 0LL;
  qword_180388070 = (__int64)&qword_180388068;
  qword_180388068 = (__int64)&qword_180388068;
  result = &SystemSettings::Personalization::g_SlideshowSingleton;
  byte_1803880E0 = 0;
  dword_1803880F0 = -2147418113;
  return result;
}
