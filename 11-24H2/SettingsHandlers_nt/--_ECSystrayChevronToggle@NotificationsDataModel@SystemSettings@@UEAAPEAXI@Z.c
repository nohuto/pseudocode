/*
 * XREFs of ??_ECSystrayChevronToggle@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010F6F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSystrayChevronToggle@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x18010F350 (--1CSystrayChevronToggle@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::CSystrayChevronToggle *__fastcall SystemSettings::NotificationsDataModel::CSystrayChevronToggle::`vector deleting destructor'(
        SystemSettings::NotificationsDataModel::CSystrayChevronToggle *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CSystrayChevronToggle::~CSystrayChevronToggle(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
