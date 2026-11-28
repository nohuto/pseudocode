/*
 * XREFs of ??_EScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180107C60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x180107BD0 (--1ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::ScoobeToggle *__fastcall SystemSettings::NotificationsDataModel::ScoobeToggle::`vector deleting destructor'(
        SystemSettings::NotificationsDataModel::ScoobeToggle *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::ScoobeToggle::~ScoobeToggle(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
