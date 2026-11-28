/*
 * XREFs of ??0?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180066B78
 * Callers:
 *     ??0CHighContrastHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180066CBC (--0CHighContrastHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>()
{
  void *result; // rax

  dword_180383F38 = 0;
  qword_180383F40 = 0LL;
  word_180383F58 = 0;
  qword_180383F30 = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_180383F5A = 0;
  InitializeCriticalSectionEx(&stru_180383F60, 0, 0);
  dword_180383F88 = 0;
  InitializeCriticalSectionEx(&stru_180383F90, 0, 0);
  qword_180383FB8 = 0LL;
  qword_180383FC8 = 0LL;
  qword_180383F50 = (__int64)&qword_180383F48;
  qword_180383F48 = (__int64)&qword_180383F48;
  result = &qword_180383F30;
  byte_180383FC0 = 0;
  dword_180383FD0 = -2147418113;
  return result;
}
