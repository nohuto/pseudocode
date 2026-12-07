/*
 * XREFs of ??0?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>()
{
  void *result; // rax

  dword_180387ED8 = 0;
  qword_180387EE0 = 0LL;
  word_180387EF8 = 0;
  SystemSettings::Personalization::g_ColorSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_180387EFA = 0;
  InitializeCriticalSectionEx(&stru_180387F00, 0, 0);
  dword_180387F28 = 0;
  InitializeCriticalSectionEx(&stru_180387F30, 0, 0);
  qword_180387F58 = 0LL;
  qword_180387F68 = 0LL;
  qword_180387EF0 = (__int64)&qword_180387EE8;
  qword_180387EE8 = (__int64)&qword_180387EE8;
  result = &SystemSettings::Personalization::g_ColorSingleton;
  byte_180387F60 = 0;
  dword_180387F70 = -2147418113;
  return result;
}
