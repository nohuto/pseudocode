/*
 * XREFs of ??0?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801923E4
 * Callers:
 *     ??0TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180192494 (--0TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>()
{
  __int64 *result; // rax

  dword_180389768 = 0;
  qword_180389770 = 0LL;
  word_180389788 = 0;
  SystemSettings::Personalization::g_touchKeyboardCustomThemeSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_18038978A = 0;
  InitializeCriticalSectionEx(&stru_180389790, 0, 0);
  dword_1803897B8 = 0;
  InitializeCriticalSectionEx(&stru_1803897C0, 0, 0);
  qword_1803897E8 = 0LL;
  qword_1803897F8 = 0LL;
  qword_180389780 = (__int64)&qword_180389778;
  qword_180389778 = (__int64)&qword_180389778;
  result = &SystemSettings::Personalization::g_touchKeyboardCustomThemeSingleton;
  byte_1803897F0 = 0;
  dword_180389800 = -2147418113;
  return result;
}
