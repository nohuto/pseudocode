/*
 * XREFs of ??0?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180076414
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_narratorLogicSingleton__ @ 0x180005B10 (SystemSettings--DataModel--_dynamic_initializer_for__g_narratorLogicSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>()
{
  __int64 *result; // rax

  dword_180385498 = 0;
  qword_1803854A0 = 0LL;
  word_1803854B8 = 0;
  SystemSettings::DataModel::g_narratorLogicSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_1803854BA = 0;
  InitializeCriticalSectionEx(&stru_1803854C0, 0, 0);
  dword_1803854E8 = 0;
  InitializeCriticalSectionEx(&stru_1803854F0, 0, 0);
  qword_180385518 = 0LL;
  qword_180385528 = 0LL;
  qword_1803854B0 = (__int64)&qword_1803854A8;
  qword_1803854A8 = (__int64)&qword_1803854A8;
  result = &SystemSettings::DataModel::g_narratorLogicSingleton;
  byte_180385520 = 0;
  dword_180385530 = -2147418113;
  return result;
}
