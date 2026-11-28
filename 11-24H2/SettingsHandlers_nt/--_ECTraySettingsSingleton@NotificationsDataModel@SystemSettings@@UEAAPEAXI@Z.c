/*
 * XREFs of ??_ECTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010F830
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x180052CE0 (--1CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::NotificationsDataModel::CTraySettingsSingleton *__fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::`vector deleting destructor'(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTraySettingsSingleton::~CTraySettingsSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
