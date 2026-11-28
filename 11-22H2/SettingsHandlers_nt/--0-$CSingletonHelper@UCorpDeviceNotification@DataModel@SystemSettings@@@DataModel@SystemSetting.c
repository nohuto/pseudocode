/*
 * XREFs of ??0?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18019D000
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x180008500 (_dynamic_initializer_for__SystemSettings--DataModel--CCorpDeviceNotificationSingleton--_corpDevi.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>()
{
  __int64 *result; // rax

  dword_1803899F8 = 0;
  qword_180389A00 = 0LL;
  word_180389A18 = 0;
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  byte_180389A1A = 0;
  InitializeCriticalSectionEx(&stru_180389A20, 0, 0);
  dword_180389A48 = 0;
  InitializeCriticalSectionEx(&stru_180389A50, 0, 0);
  qword_180389A78 = 0LL;
  qword_180389A88 = 0LL;
  qword_180389A10 = (__int64)&qword_180389A08;
  qword_180389A08 = (__int64)&qword_180389A08;
  result = &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance;
  byte_180389A80 = 0;
  dword_180389A90 = -2147418113;
  return result;
}
