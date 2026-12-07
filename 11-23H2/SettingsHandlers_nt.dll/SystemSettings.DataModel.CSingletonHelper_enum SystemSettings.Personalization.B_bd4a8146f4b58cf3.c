/*
 * XREFs of ??0?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>()
{
  void *result; // rax

  dword_180387AE8 = 0;
  qword_180387AF0 = 0LL;
  word_180387B08 = 0;
  SystemSettings::Personalization::g_BackgroundSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_180387B0A = 0;
  InitializeCriticalSectionEx(&stru_180387B10, 0, 0);
  dword_180387B38 = 0;
  InitializeCriticalSectionEx(&stru_180387B40, 0, 0);
  qword_180387B68 = 0LL;
  qword_180387B78 = 0LL;
  qword_180387B00 = (__int64)&qword_180387AF8;
  qword_180387AF8 = (__int64)&qword_180387AF8;
  result = &SystemSettings::Personalization::g_BackgroundSingleton;
  byte_180387B70 = 0;
  dword_180387B80 = -2147418113;
  return result;
}
