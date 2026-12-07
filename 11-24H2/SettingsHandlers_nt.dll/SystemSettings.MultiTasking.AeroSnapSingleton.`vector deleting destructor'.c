/*
 * XREFs of ??_EAeroSnapSingleton@MultiTasking@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::MultiTasking::AeroSnapSingleton *__fastcall SystemSettings::MultiTasking::AeroSnapSingleton::`vector deleting destructor'(
        SystemSettings::MultiTasking::AeroSnapSingleton *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTraySettingsSingleton::~CTraySettingsSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
