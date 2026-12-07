/*
 * XREFs of ??_ECTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::NotificationsDataModel::CTraySettingsSingleton *__fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::`vector deleting destructor'(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTraySettingsSingleton::~CTraySettingsSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
