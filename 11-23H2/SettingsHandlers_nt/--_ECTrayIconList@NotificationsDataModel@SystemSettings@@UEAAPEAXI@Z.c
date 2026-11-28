/*
 * XREFs of ??_ECTrayIconList@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BAD60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800BA9FC (--1CTrayIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::CTrayIconList *__fastcall SystemSettings::NotificationsDataModel::CTrayIconList::`vector deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayIconList *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayIconList::~CTrayIconList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
