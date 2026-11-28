/*
 * XREFs of ??_GCTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B0BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800B09F0 (--1CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayIconListItem::~CTrayIconListItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
