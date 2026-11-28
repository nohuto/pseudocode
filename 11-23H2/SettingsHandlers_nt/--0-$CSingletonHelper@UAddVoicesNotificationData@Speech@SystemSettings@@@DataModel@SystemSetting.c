/*
 * XREFs of ??0?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CB7B8
 * Callers:
 *     ??0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ @ 0x1800CBD74 (--0AddVoicesSingleton@Speech@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>()
{
  __int64 *result; // rax

  dword_180386CE8 = 0;
  qword_180386CF0 = 0LL;
  word_180386D08 = 0;
  SystemSettings::Speech::g_AddVoicesSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_180386D0A = 0;
  InitializeCriticalSectionEx(&stru_180386D10, 0, 0);
  dword_180386D38 = 0;
  InitializeCriticalSectionEx(&stru_180386D40, 0, 0);
  qword_180386D68 = 0LL;
  qword_180386D78 = 0LL;
  qword_180386D00 = (__int64)&qword_180386CF8;
  qword_180386CF8 = (__int64)&qword_180386CF8;
  result = &SystemSettings::Speech::g_AddVoicesSingleton;
  byte_180386D70 = 0;
  dword_180386D80 = -2147418113;
  return result;
}
