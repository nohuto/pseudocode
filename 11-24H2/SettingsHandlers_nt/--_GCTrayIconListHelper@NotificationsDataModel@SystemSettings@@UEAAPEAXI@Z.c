/*
 * XREFs of ??_GCTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010F770
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x18010F4A0 (--1CTrayIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::CTrayIconListHelper *__fastcall SystemSettings::NotificationsDataModel::CTrayIconListHelper::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayIconListHelper *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayIconListHelper::~CTrayIconListHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
