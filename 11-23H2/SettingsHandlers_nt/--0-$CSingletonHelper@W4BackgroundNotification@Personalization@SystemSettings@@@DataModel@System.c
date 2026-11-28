/*
 * XREFs of ??0?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801809F0
 * Callers:
 *     ??0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180180AB4 (--0CBackgroundSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>()
{
  __int64 *result; // rax

  dword_180387AE8 = 0;
  qword_180387AF0 = 0LL;
  word_180387B08 = 0;
  SystemSettings::Personalization::g_BackgroundSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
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
