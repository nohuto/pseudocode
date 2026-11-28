/*
 * XREFs of ??_EAeroSnapSingleton@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x180221CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x180052CE0 (--1CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::MultiTasking::AeroSnapSingleton *__fastcall SystemSettings::MultiTasking::AeroSnapSingleton::`vector deleting destructor'(
        SystemSettings::MultiTasking::AeroSnapSingleton *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTraySettingsSingleton::~CTraySettingsSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
