/*
 * XREFs of ??_ECCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18016B9D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@UEAA@XZ @ 0x18016B904 (--1CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *__fastcall SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::`vector deleting destructor'(
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *this,
        char a2)
{
  SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::~CCorpDeviceNotificationSingletonInstance(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
