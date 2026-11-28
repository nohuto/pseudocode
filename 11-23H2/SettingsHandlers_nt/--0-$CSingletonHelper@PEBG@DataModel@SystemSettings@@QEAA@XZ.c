/*
 * XREFs of ??0?$CSingletonHelper@PEBG@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A23BC
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSingleton__ @ 0x180005E20 (SystemSettings--DataModel--_dynamic_initializer_for__g_PrivacyCustomPeripheralMasterStateSinglet.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<unsigned short const *>::CSingletonHelper<unsigned short const *>()
{
  void *result; // rax

  dword_180385D68 = 0;
  qword_180385D70 = 0LL;
  word_180385D88 = 0;
  SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_180385D8A = 0;
  InitializeCriticalSectionEx(&stru_180385D90, 0, 0);
  dword_180385DB8 = 0;
  InitializeCriticalSectionEx(&stru_180385DC0, 0, 0);
  qword_180385DE8 = 0LL;
  qword_180385DF8 = 0LL;
  qword_180385D80 = (__int64)&qword_180385D78;
  qword_180385D78 = (__int64)&qword_180385D78;
  result = &SystemSettings::DataModel::g_PrivacyCustomPeripheralMasterStateSingleton;
  byte_180385DF0 = 0;
  dword_180385E00 = -2147418113;
  return result;
}
