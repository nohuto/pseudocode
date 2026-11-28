/*
 * XREFs of ??0?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BD7E8
 * Callers:
 *     ??0TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA@XZ @ 0x1801BD8CC (--0TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>()
{
  __int64 *result; // rax

  dword_18038A258 = 0;
  qword_18038A260 = 0LL;
  word_18038A278 = 0;
  SystemSettings::Taskbar::g_TaskbarSettingsSingleton = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_18038A27A = 0;
  InitializeCriticalSectionEx(&stru_18038A280, 0, 0);
  dword_18038A2A8 = 0;
  InitializeCriticalSectionEx(&stru_18038A2B0, 0, 0);
  qword_18038A2D8 = 0LL;
  qword_18038A2E8 = 0LL;
  qword_18038A270 = (__int64)&qword_18038A268;
  qword_18038A268 = (__int64)&qword_18038A268;
  result = &SystemSettings::Taskbar::g_TaskbarSettingsSingleton;
  byte_18038A2E0 = 0;
  dword_18038A2F0 = -2147418113;
  return result;
}
