/*
 * XREFs of ??0?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_touchKeyboardSingleton__
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>()
{
  void *result; // rax

  dword_180389678 = 0;
  qword_180389680 = 0LL;
  word_180389698 = 0;
  SystemSettings::Personalization::g_touchKeyboardSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_18038969A = 0;
  InitializeCriticalSectionEx(&stru_1803896A0, 0, 0);
  dword_1803896C8 = 0;
  InitializeCriticalSectionEx(&stru_1803896D0, 0, 0);
  qword_1803896F8 = 0LL;
  qword_180389708 = 0LL;
  qword_180389690 = (__int64)&qword_180389688;
  qword_180389688 = (__int64)&qword_180389688;
  result = &SystemSettings::Personalization::g_touchKeyboardSingleton;
  byte_180389700 = 0;
  dword_180389710 = -2147418113;
  return result;
}
