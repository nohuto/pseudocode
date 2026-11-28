/*
 * XREFs of ??_GCTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BADE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800BAB14 (--1CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::CTrayIconListItem *__fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayIconListItem::~CTrayIconListItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
