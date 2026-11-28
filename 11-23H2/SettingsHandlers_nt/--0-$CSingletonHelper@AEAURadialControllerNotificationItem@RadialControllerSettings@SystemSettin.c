/*
 * XREFs of ??0?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801F6D14
 * Callers:
 *     ??0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801F7670 (--0RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>()
{
  void *result; // rax

  dword_180396C98 = 0;
  qword_180396CA0 = 0LL;
  word_180396CB8 = 0;
  qword_180396C90 = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_180396CBA = 0;
  InitializeCriticalSectionEx(&stru_180396CC0, 0, 0);
  dword_180396CE8 = 0;
  InitializeCriticalSectionEx(&stru_180396CF0, 0, 0);
  qword_180396D18 = 0LL;
  qword_180396D28 = 0LL;
  qword_180396CB0 = (__int64)&qword_180396CA8;
  qword_180396CA8 = (__int64)&qword_180396CA8;
  result = &qword_180396C90;
  byte_180396D20 = 0;
  dword_180396D30 = -2147418113;
  return result;
}
