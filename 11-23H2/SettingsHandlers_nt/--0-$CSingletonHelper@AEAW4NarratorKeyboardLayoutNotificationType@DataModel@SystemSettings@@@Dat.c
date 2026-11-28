/*
 * XREFs of ??0?$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180076364
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::_dynamic_initializer_for__g_narratorKeyboardOptionsSingleton__ @ 0x180005AE0 (SystemSettings--DataModel--_anonymous_namespace_--_dynamic_initializer_for__g_narratorKeyboardOp.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType &>::CSingletonHelper<enum SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType &>()
{
  __int64 *result; // rax

  dword_180385548 = 0;
  qword_180385550 = 0LL;
  word_180385568 = 0;
  qword_180385540 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_18038556A = 0;
  InitializeCriticalSectionEx(&stru_180385570, 0, 0);
  dword_180385598 = 0;
  InitializeCriticalSectionEx(&stru_1803855A0, 0, 0);
  qword_1803855C8 = 0LL;
  qword_1803855D8 = 0LL;
  qword_180385560 = (__int64)&qword_180385558;
  qword_180385558 = (__int64)&qword_180385558;
  result = &qword_180385540;
  byte_1803855D0 = 0;
  dword_1803855E0 = -2147418113;
  return result;
}
