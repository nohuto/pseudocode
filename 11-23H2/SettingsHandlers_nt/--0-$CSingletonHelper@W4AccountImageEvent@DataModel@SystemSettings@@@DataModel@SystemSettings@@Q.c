/*
 * XREFs of ??0?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B0B98
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__ @ 0x1800088C0 (SystemSettings--DataModel--_dynamic_initializer_for__g_AccountImageSingleton__.c)
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>()
{
  void *result; // rax

  dword_18038A018 = 0;
  qword_18038A020 = 0LL;
  word_18038A038 = 0;
  SystemSettings::DataModel::g_AccountImageSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_18038A03A = 0;
  InitializeCriticalSectionEx(&stru_18038A040, 0, 0);
  dword_18038A068 = 0;
  InitializeCriticalSectionEx(&stru_18038A070, 0, 0);
  qword_18038A098 = 0LL;
  qword_18038A0A8 = 0LL;
  qword_18038A030 = (__int64)&qword_18038A028;
  qword_18038A028 = (__int64)&qword_18038A028;
  result = &SystemSettings::DataModel::g_AccountImageSingleton;
  byte_18038A0A0 = 0;
  dword_18038A0B0 = -2147418113;
  return result;
}
