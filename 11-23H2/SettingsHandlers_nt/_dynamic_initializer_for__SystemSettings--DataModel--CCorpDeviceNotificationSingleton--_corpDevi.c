/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x180008500
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18019D000 (--0-$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 */

int dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>();
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::`vftable';
  xmmword_180389AA0 = 0LL;
  word_180389A98 = 0;
  qword_180389AE0 = 0LL;
  xmmword_180389AB0 = 0LL;
  xmmword_180389AC0 = 0LL;
  xmmword_180389AD0 = 0LL;
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__);
}
