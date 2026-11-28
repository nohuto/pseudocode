/*
 * XREFs of ??0?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18018AE34
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__ @ 0x180006FB0 (SystemSettings--Personalization--_dynamic_initializer_for__g_LockScreenSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>()
{
  __int64 *result; // rax

  dword_180387FA8 = 0;
  qword_180387FB0 = 0LL;
  word_180387FC8 = 0;
  SystemSettings::Personalization::g_LockScreenSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_180387FCA = 0;
  InitializeCriticalSectionEx(&stru_180387FD0, 0, 0);
  dword_180387FF8 = 0;
  InitializeCriticalSectionEx(&stru_180388000, 0, 0);
  qword_180388028 = 0LL;
  qword_180388038 = 0LL;
  qword_180387FC0 = (__int64)&qword_180387FB8;
  qword_180387FB8 = (__int64)&qword_180387FB8;
  result = &SystemSettings::Personalization::g_LockScreenSingleton;
  byte_180388030 = 0;
  dword_180388040 = -2147418113;
  return result;
}
