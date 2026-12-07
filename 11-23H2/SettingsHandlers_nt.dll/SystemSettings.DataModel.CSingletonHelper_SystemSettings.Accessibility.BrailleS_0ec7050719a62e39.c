/*
 * XREFs of ??0?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??0CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA@XZ
 * Callees:
 *     <none>
 */

void *SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>()
{
  void *result; // rax

  dword_1803835C8 = 0;
  hEvent = 0LL;
  word_1803835E8 = 0;
  SystemSettings::Accessibility::g_brailleLogicSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_1803835EA = 0;
  InitializeCriticalSectionEx(&stru_1803835F0, 0, 0);
  dword_180383618 = 0;
  InitializeCriticalSectionEx(&stru_180383620, 0, 0);
  pHandles = 0LL;
  qword_180383658 = 0LL;
  qword_1803835E0 = (__int64)&qword_1803835D8;
  qword_1803835D8 = (__int64)&qword_1803835D8;
  result = &SystemSettings::Accessibility::g_brailleLogicSingleton;
  byte_180383650 = 0;
  dword_180383660 = -2147418113;
  return result;
}
