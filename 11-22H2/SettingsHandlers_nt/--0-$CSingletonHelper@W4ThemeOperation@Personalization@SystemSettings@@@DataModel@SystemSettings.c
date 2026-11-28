/*
 * XREFs of ??0?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F6A28
 * Callers:
 *     ??0ThemeHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x1800F6ED8 (--0ThemeHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>()
{
  void *result; // rax

  dword_1803876F8 = 0;
  qword_180387700 = 0LL;
  word_180387718 = 0;
  SystemSettings::Personalization::g_themeHelperSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_18038771A = 0;
  InitializeCriticalSectionEx(&stru_180387720, 0, 0);
  dword_180387748 = 0;
  InitializeCriticalSectionEx(&stru_180387750, 0, 0);
  qword_180387778 = 0LL;
  qword_180387788 = 0LL;
  qword_180387710 = (__int64)&qword_180387708;
  qword_180387708 = (__int64)&qword_180387708;
  result = &SystemSettings::Personalization::g_themeHelperSingleton;
  byte_180387780 = 0;
  dword_180387790 = -2147418113;
  return result;
}
